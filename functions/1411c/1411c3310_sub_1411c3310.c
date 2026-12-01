/* sub_1411c3310 @ 0x1411c3310
 * source (likely, from 1 reporter call): ssl\s3_lib.c:4747
 * contains code of (likely; no name: none is this function's alone): ssl_generate_param_group (ssl\s3_lib.c:4747)
 * 237 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3320 __chkstk
 *   0x1411c3339 sub_1411adf70
 *   0x1411c335f sub_141218e10
 *   0x1411c336f sub_14121ad00
 *   0x1411c337f sub_1411f3dd0
 *   0x1411c3388 sub_1411f1920
 *   0x1411c33a0 sub_1411f1a40
 *   0x1411c33b5 sub_1411a0480
 *   0x1411c33c4 sub_14121aca0
 *   0x1411c33d2 sub_1411fa4c0
 *   0x1411c33e3 sub_141218840
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5de78 "ssl_generate_param_group"
 * interface:
 *   signature: i64@rax sub_1411c3310(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411c3310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3310_0) == 2472, "");

struct s_1411c3310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3310_32) == 1072, "");

struct s_1411c3310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3310_33) == 24, "");

struct s_1411f3dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c3310 sub_1411c3310 (237 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c3310(struct s_1411c3310_0 *a1, uint16_t a2)
{
    struct s_1411c3310_32 *v1, *v4;
    struct s_1411c3310_33 *v2;
    struct s_1411f3dd0_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411c3310_32 *)a1->f0x9a0_64;
    shadow_0 = 0;
    v2 = (struct s_1411c3310_33 *)sub_1411adf70(v1, a2);
    if (v2 == NULL) {
        v3 = NULL;
        sub_141218840(v3);
        return shadow_0;
    }
    v4 = (struct s_1411c3310_32 *)a1->f0x9a0_64;
    v3 = (struct s_1411f3dd0_0 *)sub_141218e10(v4->f0x0_64, v2->f0x10_64, v4->f0x428_64);
    if (v3 == NULL) {
        sub_141218840(v3);
        return shadow_0;
    }
    if ((int32_t)sub_14121ad00(v3) < 1) {
        sub_141218840(v3);
        return shadow_0;
    }
    if ((uint32_t)sub_1411f3dd0(v3, v2->f0x8_64) != 0) {
        if ((int32_t)sub_14121aca0(v3, &shadow_0) <= 0) {
            sub_1411fa4c0(shadow_0);
            shadow_0 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 4747, "ssl_generate_param_group");
        sub_1411a0480(a1, 80, 0x80006, 0);
    }
    sub_141218840(v3);
    return shadow_0;
}
