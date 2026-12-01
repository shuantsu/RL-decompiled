/* ssl_generate_pkey_group @ 0x1411c3490
 * name: ssl_generate_pkey_group (string, likely)
 * source (likely, from 5 reporter calls): ssl\s3_lib.c:4697-4717
 * name from strings (likely, unique): "ssl_generate_pkey_group" in ssl\s3_lib.c:4697-4717
 * 446 bytes, 11 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c34a0 __chkstk
 *   0x1411c34b2 sub_1411adf70
 *   0x1411c34c6 sub_1411f1920
 *   0x1411c34de sub_1411f1a40
 *   0x1411c34f2 sub_1411a0480
 *   0x1411c3511 sub_141218e10
 *   0x1411c351e sub_1411f1920
 *   0x1411c3536 sub_1411f1a40
 *   0x1411c354a sub_1411a0480
 *   0x1411c3557 sub_14121aa20
 *   0x1411c3560 sub_1411f1920
 *   0x1411c3578 sub_1411f1a40
 *   0x1411c358d sub_1411a0480
 *   0x1411c359e sub_1411f3dd0
 *   0x1411c35a7 sub_1411f1920
 *   0x1411c35bf sub_1411f1a40
 *   0x1411c35d4 sub_1411a0480
 *   0x1411c35e3 sub_14121a9c0
 *   0x1411c35ec sub_1411f1920
 *   0x1411c3604 sub_1411f1a40
 *   0x1411c3619 sub_1411a0480
 *   0x1411c3623 sub_1411fa4c0
 *   0x1411c3634 sub_141218840
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5de60 "ssl_generate_pkey_group"
 * interface:
 *   signature: i64@rax ssl_generate_pkey_group(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411c3490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3490_0) == 2472, "");

struct s_1411c3490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3490_32) == 1072, "");

struct s_1411c3490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3490_33) == 24, "");

struct s_1411f3dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c3490 ssl_generate_pkey_group (446 bytes)
// likely: the result (heuristic)
void *ssl_generate_pkey_group(struct s_1411c3490_0 *a1, uint16_t a2)
{
    struct s_1411c3490_33 *v1;
    struct s_1411c3490_32 *v2;
    struct s_1411f3dd0_0 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411c3490_33 *)sub_1411adf70(a1->f0x9a0_64, a2);
    shadow_0 = 0;
    if (v1 != NULL) {
        v2 = (struct s_1411c3490_32 *)a1->f0x9a0_64;
        v3 = (struct s_1411f3dd0_0 *)sub_141218e10(v2->f0x0_64, v1->f0x10_64, v2->f0x428_64);
        if (v3 != NULL) {
            if ((int32_t)sub_14121aa20(v3) > 0) {
                if ((uint32_t)sub_1411f3dd0(v3, v1->f0x8_64) != 0) {
                    if ((int32_t)sub_14121a9c0(v3, &shadow_0) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\s3_lib.c", 4717, "ssl_generate_pkey_group");
                        sub_1411a0480(a1, 80, 0x80006, 0);
                        sub_1411fa4c0(shadow_0);
                        shadow_0 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\s3_lib.c", 4713, "ssl_generate_pkey_group");
                    sub_1411a0480(a1, 80, 0x80006, 0);
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\s3_lib.c", 4709, "ssl_generate_pkey_group");
                sub_1411a0480(a1, 80, 0x80006, 0);
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 4705, "ssl_generate_pkey_group");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v3 + 80), 0xc0100, 0);
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 4697, "ssl_generate_pkey_group");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 80), 0xc0103, 0);
        v3 = NULL;
    }
    sub_141218840(v3);
    return (void *)shadow_0;
}
