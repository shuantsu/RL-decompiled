/* sub_140322060 @ 0x140322060
 * 276 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140322096 memcpy (import)
 *   0x1403220fa memcpy (import)
 *   0x14032213a sub_1403224e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b56068 slot 1, class_141b92c40 slot 1
 * vtable slots:
 *   slot 1 of 0x141b56068 vtable_141b56068 [code]
 *   slot 1 of 0x141b92c40 vtable_141b92c40 [code]
 * interface:
 *   signature: void sub_140322060(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x1404355ac, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x1404355ca, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x14043560c, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x140435625, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x14043565c, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x140435675, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x1404356bc, through class_141b92c40::vf1
 * virtual caller (likely): class_141b92c40::class_141b92c40 at 0x1404356d5, through class_141b92c40::vf1
 * virtual callers: 27 more (xrefs --function)
 */
struct s_140322060_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[16];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140322060_0) == 204, "");

// 0x140322060 sub_140322060 (276 bytes)
// likely: that there is no result (heuristic)
void sub_140322060(struct s_140322060_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v4, v5;
    int32_t v2, v3;

    v1 = a3;
    if (a1->f0xb8_32 != 0) {
        memcpy(a2, (int32_t)a1->f0x98_32 + *(uint64_u *)a1->f0x90_64, v1) /* likely */;
        a1->f0x98_64 = a1->f0x98_64 + v1;
        return;
    }
    if (a3 == 0) {
        return;
    }
    do {
        v2 = a1->f0xa8_32 - a1->f0xb0_32;
        v3 = (int32_t)v1 <= v2 ? (uint32_t)v1 : (uint32_t)v2;
        if (v3 == 0) {
            v4 = a1->f0xc8_32;
            v5 = a1->f0xa0_64;
            a1->f0xb8_32 = 1;
            sub_1403224e0(a1, v5, 0x20000, v4, 0);
            a1->f0xb0_64 = a1->f0xa0_64;
            a1->f0xb8_32 = 0;
        } else {
            if (a2 != 0) {
                memcpy(a2, a1->f0xb0_64, (int64_t)v3) /* likely */;
                a2 = a2 + v3;
            }
            a1->f0xb0_64 = a1->f0xb0_64 + v3;
            a1->f0xc0_64 = a1->f0xc0_64 + v3;
            v1 = (uint32_t)v1 - v3;
        }
    } while ((uint32_t)v1 != 0);
    return;
}
