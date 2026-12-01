/* class_141f23d50::vf13 @ 0x1410a7be0
 * name: class_141f23d50::vf13 (vtable); C name class_141f23d50__vf13
 * 344 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a7c21 EnterCriticalSection (import)
 *   0x1410a7cf1 sub_1410ac820
 *   0x1410a7cfe void AK::MemoryMgr::Free(int, void*)
 *   0x1410a7d17 LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23d50 (slot 13, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 13 of 0x141f24178 vtable_141f24178 [code]
 * interface:
 *   signature: i32@rax class_141f23d50__vf13(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf12 at 0x1410a8d96, through class_141f23d50::vf13 (vf13_Bytes)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb8_32, f0xc8_32, f0xd0_32, f0xd8_64, f0xe0_64 */

struct s_1410a7be0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a7be0_32 * */
    uint64_t f0x8_64; /* struct s_1410a7be0_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7be0_32) == 20, "");

struct s_1410a7be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7be0_33) == 28, "");

// 0x1410a7be0 class_141f23d50__vf13 (344 bytes)
// likely: the result (heuristic)
int32_t class_141f23d50__vf13(struct class_141f23d50 *this, uint32_t a2)
{
    uint64_t v1, v8, v12, v13;
    struct s_1410a7be0_32 *v2, *v4, *v5, *v6, *v7;
    uint32_t v3, v10, v11, v14;
    struct s_1410a7be0_33 *v9, *v15;
    void *v16;

    if (a2 == 0) {
        return 0;
    }
    if (this->f0xd0_32 == 0) {
        return 0;
    }
    v1 = this->f0x60_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1410a7be0_32 *)this->f0xd8_64;
    if (v2 == NULL) {
        v3 = 0;
        LeaveCriticalSection(v1) /* likely */;
        return v3;
    }
    v3 = 0;
    do {
        if (v3 >= a2) break;
        v4 = (struct s_1410a7be0_32 *)this->f0xe0_64;
        v3 = v3 + (*(uint32_u *)(v2->f0x8_64 + 24) - v2->f0x10_32);
        if (v4 == NULL) {
            v5 = v4;
            v6 = NULL;
        } else {
            v5 = v4;
            v6 = NULL;
            while (v5 != v2) {
                v7 = (struct s_1410a7be0_32 *)v5->f0x0_64;
                if (v7 == NULL) goto L_1410a7ca1;
                v6 = v5;
                v5 = v7;
            }
        }
        if (v5 != NULL) {
            v8 = v5->f0x0_64;
            if (v5 != v4) {
                v6->f0x0_64 = v8;
            } else {
                this->f0xe0_64 = v8;
            }
            if ((uint64_t)v5 == this->f0xd8_64) {
                this->f0xd8_64 = (uint64_t)v6;
            }
            this->f0xd0_32 = this->f0xd0_32 - 1;
        }
    L_1410a7ca1:
        v9 = (struct s_1410a7be0_33 *)v2->f0x8_64;
        v10 = v2->f0x10_32;
        v11 = this->f0xb8_32;
        v12 = v9->f0x0_64;
        v13 = v10 + v12;
        if (v13 >= v11 || v9->f0x18_32 + v12 <= v11) {
            v14 = v9->f0x18_32 - v10;
        } else {
            v14 = v11 - (uint32_t)v13;
        }
        this->f0xc8_32 = this->f0xc8_32 - v14;
        v15 = (struct s_1410a7be0_33 *)v2->f0x8_64;
        v16 = (void *)this->f0x60_64;
        v2->f0x8_64 = 0;
        if (v15 != NULL) {
            sub_1410ac820(v16 + 192, v15);
        }
        AK__MemoryMgr__Free(7) /* likely */;
        v2 = (struct s_1410a7be0_32 *)this->f0xd8_64;
    } while (v2 != NULL);
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
