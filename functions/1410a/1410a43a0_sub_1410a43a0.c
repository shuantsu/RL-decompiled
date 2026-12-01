/* sub_1410a43a0 @ 0x1410a43a0
 * 409 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a4426 (indirect)
 *   0x1410a4444 (indirect)
 *   0x1410a446f void AK::MemoryMgr::Free(int, void*)
 *   0x1410a4482 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a44c7 memmove (import)
 *   0x1410a4505 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c50 g_142519c50 read 8
 *   0x142519c58 g_142519c58 read 4
 * class: class_141f23b68 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410a43a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1410a43a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a43a0_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a43a0_32) == 40, "");

struct s_1410a43a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a43a0_33) == 152, "");

// 0x1410a43a0 sub_1410a43a0 (409 bytes)
// likely: the result (heuristic)
int32_t sub_1410a43a0(struct class_141f23b68 *this, uint64_t a2)
{
    void *v1, *v3, *v4, *v5, *v7, *v9, *v10;
    uint64_t v2, v6;
    struct s_1410a43a0_32 *v8;
    uint32_t local_38;

    if ((uint32_t)a2 >= *(uint32_u *)&g_142519c58) {
        return 31;
    }
    v1 = *(ptr_u *)&g_142519c50;
    v2 = (uint64_t)(uint32_t)a2 << 3;
    if (*(uint64_u *)(v1 + v2) == 0) {
        return 31;
    }
    v3 = (void *)this->f0x8_64;
    if ((uint64_t)v3 != (uint64_t)v3 + (uint64_t)this->f0x10_32 * 24) {
        do {
            v4 = v3 + 16;
            v5 = (void *)(*(uint64_u *)*(uint64_u *)v4 + 144);
            VCALL(v5, 2)(v5, &local_38) /* likely */;
            if (local_38 != (uint32_t)a2) {
                v3 = v3 + 24;
                v6 = __clobbered_rdx;
            } else {
                v7 = (void *)(*(uint64_u *)*(uint64_u *)v4 + 144);
                VCALL(v7, 1)(v7) /* likely */;
                *(uint64_u *)*(uint64_u *)v4 = 0;
                v8 = *(ptr_u *)v4;
                if (v8 != NULL) {
                    v9 = (void *)v8->f0x18_64;
                    if (v9 != NULL) {
                        v8->f0x20_32 = 0;
                        if ((uint64_t)v8 + 16 != (uint64_t)v9) {
                            AK__MemoryMgr__Free(0) /* likely */;
                        }
                        v8->f0x18_64 = 0;
                        v8->f0x24_32 = 0;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                    *(uint64_u *)v4 = 0;
                }
                v6 = this->f0x8_64 + (uint64_t)(this->f0x10_32 - 1) * 24;
                if ((uint64_t)v3 < v6) {
                    memmove(v3, v3 + 24, (uint32_t)((int64_t)(v6 - (uint64_t)v3) / 24 * 3) << 3) /* likely */;
                    v6 = __clobbered_rdx;
                }
                this->f0x10_32 = this->f0x10_32 - 1;
            }
        } while ((uint64_t)v3 != this->f0x8_64 + (uint64_t)this->f0x10_32 * 24);
        v1 = *(ptr_u *)&g_142519c50;
        a2 = v6;
    }
    v10 = *(ptr_u *)(v1 + v2);
    VCALL(v10, 5)(v10, a2, v1) /* likely */;
    *(uint64_u *)(v2 + *(uint64_u *)&g_142519c50) = 0;
    return 1;
}
