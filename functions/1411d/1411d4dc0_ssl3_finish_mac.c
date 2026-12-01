/* ssl3_finish_mac @ 0x1411d4dc0
 * name: ssl3_finish_mac (string, likely)
 * source (likely, from 3 reporter calls): ssl\s3_enc.c:349-360
 * name from strings (likely, unique): "ssl3_finish_mac" in ssl\s3_enc.c:349-360
 * 288 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4dcb __chkstk
 *   0x1411d4df2 sub_1411f1920
 *   0x1411d4e0a sub_1411f1a40
 *   0x1411d4e1f sub_1411a0480
 *   0x1411d4e38 sub_1411e3460
 *   0x1411d4e49 sub_1411f1920
 *   0x1411d4e61 sub_1411f1a40
 *   0x1411d4e76 sub_1411a0480
 *   0x1411d4e88 sub_1411f7dd0
 *   0x1411d4e91 sub_1411f1920
 *   0x1411d4ea9 sub_1411f1a40
 *   0x1411d4ebe sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f62a10 "ssl3_finish_mac"
 * interface:
 *   signature: i32@rax ssl3_finish_mac(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1411e3820_0 * */
    uint64_t f0x190_64; /* struct s_1411f7dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4dc0_0) == 408, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d4dc0 ssl3_finish_mac (288 bytes)
// likely: the result (heuristic)
int32_t ssl3_finish_mac(struct s_1411d4dc0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411f7dd0_0 *v1;
    int32_t v2;

    __chkstk();
    v1 = (struct s_1411f7dd0_0 *)a1->f0x190_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1411f7dd0(v1, a2, a3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 360, "ssl3_finish_mac");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    } else {
        if (a3 >= 0x80000000) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 349, "ssl3_finish_mac");
            sub_1411a0480(a1, 80, 237, 0);
            return 0;
        }
        v2 = (uint32_t)sub_1411e3460(a1->f0x188_64, a2, a3);
        if (v2 < 1 || (uint32_t)v2 != (uint32_t)a3) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 354, "ssl3_finish_mac");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    return 1;
}
