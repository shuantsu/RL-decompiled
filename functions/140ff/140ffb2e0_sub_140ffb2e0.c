/* sub_140ffb2e0 @ 0x140ffb2e0
 * 332 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffb300 sub_14105d8b0
 *   0x140ffb319 (indirect)
 *   0x140ffb323 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffb35c (indirect)
 *   0x140ffb370 (indirect)
 *   0x140ffb37a void AK::MemoryMgr::Free(int, void*)
 *   0x140ffb39f sub_1410484e0
 *   0x140ffb3d9 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffb404 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffb2e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffb2e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[44];
            uint64_t f0xe8_64; /* struct class_3418 * */
            uint8_t _pad_0xf0[8];
            uint64_t f0xf8_64; /* pointer */
            uint32_t f0x100_32;
            uint8_t _pad_0x104[12];
            uint8_t f0x110_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb2e0_0) == 273, "");

struct class_141f1b3d0; /* likely: a class, its layout is in types.h */

// 0x140ffb2e0 sub_140ffb2e0 (332 bytes)
// likely: that there is no result (heuristic)
void sub_140ffb2e0(struct s_140ffb2e0_0 *a1)
{
    struct class_141f1b3d0 *v1, *v2;
    uint32_t v3, v7;
    uint64_t v4, v8;
    void *v5, *v6;
    int32_t v9, v10;

    v1 = (struct class_141f1b3d0 *)a1->f0xe8_64;
    if (v1 != NULL) {
        sub_14105d8b0(v1);
        v2 = (struct class_141f1b3d0 *)a1->f0xe8_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0xe8_64 = 0;
    }
    if (a1->f0xb8_32 != 0) {
        v3 = 0;
        do {
            v4 = ((uint64_t)v3 << 4) + a1->f0xb0_64 + 8;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b10;
            VCALL(v5, 12)(v5) /* likely */;
            v6 = *(ptr_u *)v4;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 0) /* likely */;
                AK__MemoryMgr__Free(5) /* likely */;
            }
            *(uint64_u *)v4 = 0;
        continue_b10:
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < a1->f0xb8_32);
    }
    a1->f0xb8_32 = 0;
    sub_1410484e0((void *)a1 + 136);
    a1->f0x110_8 = a1->f0x110_8 & 0xfd;
    if (a1->f0xf8_64 == 0) {
        a1->f0x100_64 = 0;
        return;
    }
    if ((int32_t)a1->f0x100_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            if (*(uint8_t *)(v8 + a1->f0xf8_64 + 32) != 0) {
                AK__MemoryMgr__Free(5) /* likely */;
                *(uint64_u *)(v8 + a1->f0xf8_64 + 8) = 0;
            }
            v10 = v9 + 1;
            v8 = v8 + 40;
            v9 = v10;
        } while (v9 < (int32_t)a1->f0x100_32);
    }
    AK__MemoryMgr__Free(5) /* likely */;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    return;
}
