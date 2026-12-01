/* sub_140322180 @ 0x140322180
 * 219 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403221bd sub_1402d5360
 *   0x1403221d9 memcpy (import)
 *   0x140322216 memcpy (import)
 *   0x140322236 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55f70 slot 1, class_141b92ab8 slot 1
 * vtable slots:
 *   slot 1 of 0x141b55f70 vtable_141b55f70 [code]
 *   slot 1 of 0x141b92ab8 vtable_141b92ab8 [code]
 * interface:
 *   signature: void sub_140322180(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x14043635f, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x14043637c, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x1404363af, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x1404363c8, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x1404363ff, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x140436418, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x14043645f, through class_141b92ab8::vf1
 * virtual caller (likely): class_141b92ab8::class_141b92ab8 at 0x140436478, through class_141b92ab8::vf1
 * virtual callers: 26 more (xrefs --function)
 */
struct s_140322180_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64; /* struct s_140322180_32 * */
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[16];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322180_0) == 200, "");

struct s_140322180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322180_32) == 12, "");

// 0x140322180 sub_140322180 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140322180(struct s_140322180_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1;
    int32_t v2, v3, v5;
    struct s_140322180_32 *v4;

    v1 = a3;
    if (a1->f0xb8_32 == 0) {
        if (a3 == 0) {
            return;
        }
        do {
            v2 = a1->f0xa8_32 - a1->f0xb0_32;
            v3 = (int32_t)v1 <= v2 ? (uint32_t)v1 : (uint32_t)v2;
            if (v3 == 0) {
                VCALL(a1, 21)(a1) /* likely */;
            } else {
                memcpy(a1->f0xb0_64, a2, (int64_t)v3) /* likely */;
                a1->f0xb0_64 = a1->f0xb0_64 + v3;
                a1->f0xc0_64 = a1->f0xc0_64 + v3;
                v1 = (uint32_t)v1 - v3;
                a2 = a2 + v3;
            }
        } while ((uint32_t)v1 != 0);
    } else {
        v4 = (struct s_140322180_32 *)a1->f0x90_64;
        v5 = a3 - v4->f0x8_32 + a1->f0x98_32;
        if (v5 >= 1) {
            sub_1402d5360(v4, (uint32_t)v5);
        }
        memcpy((int32_t)a1->f0x98_32 + *(uint64_u *)a1->f0x90_64, a2, v1) /* likely */;
        a1->f0x98_64 = a1->f0x98_64 + v1;
    }
    return;
}
