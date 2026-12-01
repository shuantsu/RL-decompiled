/* sub_141248c90 @ 0x141248c90
 * 248 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248ca0 __chkstk
 *   0x141248cb8 sub_141215d50
 *   0x141248ccc sub_141216400
 *   0x141248cdb sub_141215d50
 *   0x141248cec sub_141216400
 *   0x141248cfb sub_141215d50
 *   0x141248d0c sub_141262360
 *   0x141248d17 sub_141216400
 *   0x141248d27 sub_1411ec540
 *   0x141248d3b sub_1411ec790
 *   0x141248d49 sub_141215d50
 *   0x141248d5a sub_141216400
 *   0x141248d65 sub_1411ec540
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a430 "openssl-version"
 *   0x141f8a440 "provider-name"
 *   0x141f8a450 "module-filename"
 *   0x141f8a5bc "3.0.3"
 * interface:
 *   signature: i32@rax sub_141248c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141248c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141262360_0 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248c90_0) == 80, "");

struct s_141216400_0; /* likely: accessed elsewhere (types.h) */

struct s_141262360_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141248c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248c90_32) == 16, "");

// 0x141248c90 sub_141248c90 (248 bytes)
// likely: the result (heuristic)
int32_t sub_141248c90(struct s_141248c90_0 *a1, void *a2)
{
    struct s_141216400_0 *v1;
    struct s_141216400_0 *v2;
    struct s_141216400_0 *v3;
    struct s_1411ec790_0 *v4;
    uint32_t v5;
    struct s_141248c90_32 *v6;
    struct s_141216400_0 *v7;
    int32_t v8;

    __chkstk();
    v1 = (struct s_141216400_0 *)sub_141215d50(a2, "openssl-version");
    if (v1 != NULL) {
        sub_141216400(v1, "3.0.3");
    }
    v2 = (struct s_141216400_0 *)sub_141215d50(a2, "provider-name");
    if (v2 != NULL) {
        sub_141216400(v2, a1->f0x28_64);
    }
    v3 = (struct s_141216400_0 *)sub_141215d50(a2, "module-filename");
    if (v3 != NULL) {
        sub_141216400(v3, sub_141262360(a1->f0x38_64));
    }
    v4 = (struct s_1411ec790_0 *)a1->f0x48_64;
    if (v4 == NULL) {
        return 1;
    }
    if ((int32_t)sub_1411ec540(v4) < 1) {
        return 1;
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_141248c90_32 *)sub_1411ec790(a1->f0x48_64, v5);
        v7 = (struct s_141216400_0 *)sub_141215d50(a2, v6->f0x0_64);
        if (v7 != NULL) {
            sub_141216400(v7, v6->f0x8_64);
        }
        v8 = v5 + 1;
        if (v8 < (int32_t)sub_1411ec540(a1->f0x48_64)) {
            v5 = v8;
        } else {
            break;
        }
    }
    return 1;
}
