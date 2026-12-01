/* class_141d5df70::vf144 @ 0x140971fc0
 * name: class_141d5df70::vf144 (vtable); C name class_141d5df70__vf144
 * 338 bytes, 23 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140971fed QueryPerformanceCounter (import)
 *   0x140972021 (indirect)
 *   0x14097203b QueryPerformanceCounter (import)
 *   0x1409720b1 (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5df70 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i64@rax class_141d5df70__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b80ac7, through class_141d5df70::vf144
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2c0_64, f0x2c8_32 */

struct s_140971fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971fc0_32) == 528, "");

struct s_140971fc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971fc0_33) == 153, "");

struct s_140971fc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971fc0_34) == 153, "");

// 0x140971fc0 class_141d5df70__vf144 (338 bytes)
// likely: the result (heuristic)
uint64_t class_141d5df70__vf144(struct class_141d5df70 *this)
{
    struct s_140971fc0_32 *v1;
    uint64_t v2, v6, v8, v10, v12, v14;
    int32_t v3, v5, v7, v11, v15, v17, v18, v19;
    struct s_140971fc0_33 *v4;
    void *v9, *v13;
    struct s_140971fc0_34 *v16;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1->f0x208_64 == 0) {
        return (uint64_t)v1;
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x2c0_64);
            if (v4 != NULL && (v4->f0x98_8 & 1) != 0) {
                VCALL(v4, 88)(v4, 1) /* likely */;
            }
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x2c8_32);
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    shadow_1 = 0;
    if ((int32_t)this->f0x2a8_32 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = this->f0x2a0_64 + v6;
        v9 = (void *)(v8 + 24);
        if (*(int32_u *)v9 < 1) goto continue_b19;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + *(uint64_u *)(v8 + 16);
            v13 = (void *)(v12 + 40);
            if (*(int32_u *)v13 < 1) goto continue_b17;
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + *(uint64_u *)(v12 + 32));
                if (v16 != NULL && (v16->f0x98_8 & 1) != 0) {
                    VCALL(v16, 88)(v16, 1) /* likely */;
                }
                v17 = v15 + 1;
                v14 = v14 + 24;
                v15 = v17;
            } while (v15 < *(int32_u *)v13);
        continue_b17:
            v18 = v11 + 1;
            v10 = v10 + 48;
            v11 = v18;
        } while (v11 < *(int32_u *)v9);
        v7 = shadow_1;
    continue_b19:
        v19 = v7 + 1;
        shadow_1 = v19;
        v6 = v6 + 40;
        v7 = v19;
    } while (v7 < (int32_t)this->f0x2a8_32);
    return (uint32_t)v19;
}
