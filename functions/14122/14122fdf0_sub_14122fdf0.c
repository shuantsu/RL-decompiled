/* sub_14122fdf0 @ 0x14122fdf0
 * 288 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122fe01 __chkstk
 *   0x14122fe0f sub_14122e560
 *   0x14122fe17 sub_14121b090
 *   0x14122fe5b (indirect)
 *   0x14122fe6f sub_1411ec540
 *   0x14122fe85 sub_1411ec790
 *   0x14122fe90 sub_14122e5b0
 *   0x14122fec3 (indirect)
 *   0x14122fed4 ossl_decoder_instance_new
 *   0x14122fee4 (indirect)
 *   0x14122fef4 sub_14122f960
 *   0x14122ff00 sub_14122f9f0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14122fdf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14122fdf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_14122fdf0_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fdf0_1) == 24, "");

struct s_14122fdf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fdf0_0) == 112, "");

struct s_14124a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122fdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fdf0_32) == 20, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14122fdf0 sub_14122fdf0 (288 bytes)
// likely: that there is no result (heuristic)
void sub_14122fdf0(struct s_14122fdf0_0 *a1, struct s_14122fdf0_1 *a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    int32_t v4;
    struct s_14122f9f0_0 *v7;

    __chkstk();
    v1 = sub_14121b090(sub_14122e560(a1));
    v2 = a2->f0x14_32;
    if (((uint8_t)v2 & 1) != 0) {
        return;
    }
    if (a2->f0x0_64 == 0) {
        a2->f0x14_32 = v2 | 1;
        return;
    }
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)(v1, *(uint32_u *)(a2->f0x8_64 + 16)) /* likely */ == 0) {
            return;
        }
    }
    v4 = (uint32_t)sub_1411ec540(a2->f0x0_64);
    if (v4 == 0) {
        a2->f0x14_32 = a2->f0x14_32 & 0xfffffffe;
        return;
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e5b0(a1, sub_1411ec790(a2->f0x0_64, (uint32_t)v5)) != 0) break;
        v5 = v5 + 1;
        if (v5 >= (uint64_t)v4) {
            a2->f0x14_32 = a2->f0x14_32 & 0xfffffffe;
            return;
        }
    }
    v6 = ((fn_t)a1->f0x38_64)(v1) /* likely */;
    if (v6 == 0) {
        a2->f0x14_32 = a2->f0x14_32 | 1;
        return;
    }
    v7 = (struct s_14122f9f0_0 *)ossl_decoder_instance_new(a1, v6);
    if (v7 == NULL) {
        ((fn_t)a1->f0x40_64)(v6) /* likely */;
        a2->f0x14_32 = a2->f0x14_32 | 1;
        return;
    }
    if ((uint32_t)sub_14122f960(a2->f0x8_64, v7) != 0) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        return;
    }
    sub_14122f9f0(v7);
    a2->f0x14_32 = a2->f0x14_32 | 1;
    return;
}
