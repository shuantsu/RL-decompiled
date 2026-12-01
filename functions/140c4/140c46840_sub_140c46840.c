/* sub_140c46840 @ 0x140c46840
 * 207 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c46892 (indirect)
 *   0x140c468b9 sub_140396550
 *   0x140c468da sub_14030ad50
 *   0x140c468f6 sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d83f60 u"TriggerOnlineDelegates(): Too many delegates where removed d..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c46840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c46840_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46840_1) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c46840 sub_140c46840 (207 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140c46840(void *a1, struct s_140c46840_1 *a2, uint64_t a3)
{
    int32_t v1, v3, v4, v6, v7;
    uint64_t v2, v5, v8, v9, v10;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((int64_t)v3 << 5) + a2->f0x0_64;
            if (v5 != 0) {
                VCALL(a1, 69)(a1, 0, v5, a3, 0) /* likely */;
            }
            v6 = a2->f0x8_32;
            if (v4 <= v6) {
                v2 = (uint32_t)v6;
                goto continue_b8;
            }
            if (v4 - v6 < 2) {
                v2 = (uint32_t)v6;
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TriggerOnlineDelegates(): Too many delegates where removed during processing") /* likely */;
                v2 = a2->f0x8_32;
            }
            v3 = v3 - 1;
        continue_b8:
            v7 = v3 + 1;
            v3 = v7;
            v4 = v2;
        } while (v3 < (int32_t)v2);
    }
    if ((int32_t)v2 >= 1) {
        v8 = 0;
        v9 = (uint32_t)v2;
        do {
            v2 = sub_14030ad50(a2->f0x0_64 + v8);
            v8 = v8 + 32;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    a2->f0x8_64 = 0;
    v10 = a2->f0x0_64;
    if (v10 != 0) {
        v2 = sub_140324820(v10) /* likely */;
        a2->f0x0_64 = 0;
    }
    return v2;
}
