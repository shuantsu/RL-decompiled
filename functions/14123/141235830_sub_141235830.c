/* sub_141235830 @ 0x141235830
 * 299 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235845 __chkstk
 *   0x14123588b sub_141242ee0
 *   0x1412358b2 sub_141242f50
 *   0x1412358cd sub_141242fc0
 *   0x14123594c sub_1412083e0
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86c40 "%04d%02d%02d%02d%02d%02dZ"
 *   0x141f86c60 "%02d%02d%02d%02d%02d%02dZ"
 * interface:
 *   signature: i64@rax sub_141235830(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141235830_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235830_1) == 24, "");

struct s_141235830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235830_0) == 16, "");

// 0x141235830 sub_141235830 (299 bytes)
// likely: the result (heuristic)
uint64_t sub_141235830(struct s_141235830_0 *a1, struct s_141235830_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_141235830_0 *v2;
    int32_t v8;
    bool v9;
    uint64_t v10;

    __chkstk();
    v1 = a3;
    if (a3 != -1) {
        if (a3 != 23) {
            if (a3 != 24) {
                v2 = NULL;
                goto L_b4;
            }
        } else if (a2->f0x14_32 - 50 >= 100) {
            v2 = NULL;
            goto L_b4;
        }
    } else {
        v1 = (uint32_t)(a2->f0x14_32 - 50 > 99) + 23;
    }
    if (a1 != NULL) {
        v2 = a1;
    } else {
        v2 = (struct s_141235830_0 *)sub_141242f50();
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141242fc0(v2, 0, 20) != 0) {
        v2->f0x4_32 = v1;
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        v5 = a2->f0x8_32;
        v6 = a2->f0xc_32;
        v7 = a2->f0x10_32;
        v8 = a2->f0x14_32;
        v9 = v1 != 24;
        if (v9) {
            v10 = (uint32_t)(v8 % 100);
        } else {
            v10 = (uint32_t)(v8 + 1900);
        }
        v2->f0x0_32 = (uint32_t)sub_1412083e0(v2->f0x8_64, 20, v9 ? (uint64_t)"%02d%02d%02d%02d%02d%02dZ" : (uint64_t)"%04d%02d%02d%02d%02d%02dZ", v10, v7 + 1, v6, v5, v4, v3) /* likely */;
        return (uint64_t)v2;
    }
L_b4:
    if (v2 == a1) {
        return 0;
    }
    sub_141242ee0(v2);
    return 0;
}
