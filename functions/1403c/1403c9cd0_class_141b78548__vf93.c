/* class_141b78548::vf93 @ 0x1403c9cd0
 * name: class_141b78548::vf93 (vtable); C name class_141b78548__vf93
 * 379 bytes, 23 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c9d3f (indirect)
 *   0x1403c9db2 (indirect)
 *   0x1403c9def (indirect)
 * tail calls:
 *   memcpy
 * structure: 13 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 93, overrides class_141a8bc00::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf93(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_32, f0xc8_64 */

struct s_1403c9cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403c9cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9cd0_32) == 144, "");

struct s_1403c9cd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403c9cd0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403c9cd0_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9cd0_33) == 156, "");

struct s_1403c9cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9cd0_34) == 492, "");

// 0x1403c9cd0 class_141b78548__vf93 (379 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141b78548__vf93(struct class_141b78548 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5;
    struct s_1403c9cd0_32 *v3;
    struct s_1403c9cd0_33 *v4;

    v1 = a5;
    v2 = a6;
    if (!((this->f0x78_32 >> 22) & 1)) {
        memcpy(a2, a3, (int64_t)(int32_t)this->f0x74_32, a4) /* likely */; return;
    }
    v3 = (struct s_1403c9cd0_32 *)this->f0xc8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1403c9cd0_33 *)v3->f0x88_64;
    for (;;) {
        while (v4 != NULL) {
            if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x8000) == 0) goto continue_1403c9d30;
            if (v4 == NULL) {
                return;
            }
            do {
                v5 = (int32_t)v4->f0x98_32;
                VCALL(v4, 94)(v4, v5 + a2, v5 + a3, a4, v1, v2) /* likely */;
                v4 = (struct s_1403c9cd0_33 *)v4->f0x60_64;
                if (v3 == NULL) continue;
                for (;;) {
                    while (v4 != NULL) {
                        if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x8000) != 0) goto break_b18;
                        v4 = (struct s_1403c9cd0_33 *)v4->f0x60_64;
                    }
                    v3 = (struct s_1403c9cd0_32 *)VCALL(v3, 82)(v3) /* likely */;
                    if (v3 == NULL) break;
                    v4 = (struct s_1403c9cd0_33 *)v3->f0x88_64;
                }
            break_b18:;
            } while (v4 != NULL);
            return;
        continue_1403c9d30:
            v4 = (struct s_1403c9cd0_33 *)v4->f0x60_64;
        }
        v3 = (struct s_1403c9cd0_32 *)VCALL(v3, 82)(v3) /* likely */;
        if (v3 == NULL) break;
        v4 = (struct s_1403c9cd0_33 *)v3->f0x88_64;
    }
    return;
}
