/* sub_14129a8d0 @ 0x14129a8d0
 * 208 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a8e5 __chkstk
 *   0x14129a944 sub_1411e3460
 *   0x14129a968 sub_1411e3460
 *   0x14129a982 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14129a8d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14129a8d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a8d0_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x14129a8d0 sub_14129a8d0 (208 bytes)
// likely: the result (heuristic)
int32_t sub_14129a8d0(struct s_1411e3820_0 *a1, struct s_14129a8d0_1 *a2)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    int32_t v4, v7, v8;
    uint8_t v5, v6;
    uint8_t local_88[32];
    uint8_t local_68[80];

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2->f0x8_64;
    if ((int32_t)a2->f0x0_32 < 1) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint8_t *)v1;
        if ((uint8_t)(v5 - 32) < 95 || v5 == 10 || v5 == 13) {
            v6 = v5;
        } else {
            v6 = 46;
        }
        *(uint8_t *)(local_88 + v2 + 32) = v6;
        v7 = (uint32_t)v3 + 1;
        if (v7 < 80) {
            v2 = v2 + 1;
            v3 = (uint32_t)v7;
            goto continue_b10;
        }
        if ((int32_t)sub_1411e3460(a1, local_68, (uint32_t)v7) < 1) {
            return 0;
        }
        v2 = 0;
        v3 = 0;
    continue_b10:
        v8 = v4 + 1;
        v1 = v1 + 1;
        v4 = v8;
    } while (v4 < (int32_t)a2->f0x0_32);
    if ((int32_t)v3 >= 1) {
        if ((int32_t)sub_1411e3460(a1, local_68, v3) < 1) {
            return 0;
        }
    }
    return 1;
}
