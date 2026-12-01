/* PKCS5_v2_PBE_keyivgen_ex @ 0x1412a06a0
 * name: PKCS5_v2_PBE_keyivgen_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\p5_crpt2.c:134-163
 * name from strings (likely, unique): "PKCS5_v2_PBE_keyivgen_ex" in crypto\evp\p5_crpt2.c:134-163
 * 667 bytes, 16 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a06af __chkstk
 *   0x1412a06ed sub_1412f1380
 *   0x1412a06f8 sub_14121ef60
 *   0x1412a0705 sub_1411f1920
 *   0x1412a071b sub_1411f1a40
 *   0x1412a0729 sub_1411f1b40
 *   0x1412a0739 sub_1411f2410
 *   0x1412a0759 sub_14124cc80
 *   0x1412a0762 sub_1411f1920
 *   0x1412a077a sub_1411f1a40
 *   0x1412a0789 sub_1411f1b40
 *   0x1412a07a6 sub_1411f24e0
 *   0x1412a07af sub_1411f1920
 *   0x1412a07c7 sub_1411f1a40
 *   0x1412a07d6 sub_1411f1b40
 *   0x1412a07e8 sub_1411e9000
 *   0x1412a07f8 sub_1411f5860
 *   0x1412a080d sub_1411f99a0
 *   0x1412a081a sub_1411e88f0
 *   0x1412a081f sub_1411f1920
 *   0x1412a0837 sub_1411f1a40
 *   0x1412a0845 sub_1411f1b40
 *   0x1412a0857 sub_1411e8dd0
 *   0x1412a087a sub_1411f59d0
 *   0x1412a088e sub_1411f3440
 *   0x1412a0897 sub_1411f1920
 *   0x1412a08af sub_1411f1a40
 *   0x1412a08be sub_1411f1b40
 *   0x1412a08f2 (indirect)
 *   0x1412a090b sub_1411f58b0
 *   0x1412a0913 sub_1412f1360
 *   0x1412a0925 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb9610 "PKCS5_v2_PBE_keyivgen_ex"
 *   0x141fb9630 "crypto\\evp\\p5_crpt2.c"
 * interface:
 *   signature: i32@rax PKCS5_v2_PBE_keyivgen_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a06a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a06a0_33 * */
    uint64_t f0x8_64; /* struct s_1412a06a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a06a0_32) == 16, "");

struct s_1412a06a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a06a0_33) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a06a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f24e0_2 * */
    uint64_t f0x8_64; /* struct s_1412482a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a06a0_34) == 16, "");

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412482a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a06a0 PKCS5_v2_PBE_keyivgen_ex (667 bytes)
// likely: the result (heuristic)
int32_t PKCS5_v2_PBE_keyivgen_ex(struct s_1411f3ed0_0 *a1, uint64_t a2, uint32_t a3, struct s_14121ef60_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4;
    struct s_1412a06a0_32 *v3;
    struct s_1411f58b0_0 *v5, *v6;
    uint32_t v7, v8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[80];

    __chkstk();
    v1 = a8;
    v2 = a9;
    local_c8 = a3;
    local_c0 = a2;
    v3 = (struct s_1412a06a0_32 *)sub_14121ef60(sub_1412f1380(), a4);
    if (v3 != NULL) {
        v4 = sub_1411f2410(*(uint64_u *)v3->f0x0_64);
        if ((uint32_t)sub_14124cc80(2, (uint32_t)v4, 0, 0, 0, &local_b8) != 0) {
            if ((int32_t)sub_1411f24e0(local_a8, 80, *(uint64_u *)v3->f0x8_64, 0) > 0) {
                sub_1411e9000();
                v5 = (struct s_1411f58b0_0 *)sub_1411f5860(v1, local_a8, v2);
                if (v5 != NULL) {
                    v6 = v5;
                } else {
                    v6 = (struct s_1411f58b0_0 *)sub_1411f99a0(local_a8);
                    if (v6 == NULL) {
                        sub_1411e88f0();
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 154, "PKCS5_v2_PBE_keyivgen_ex");
                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), (uint32_t)((uint64_t)v5 + 107), 0) /* likely */;
                        v7 = 0;
                        goto L_b14;
                    }
                }
                sub_1411e8dd0();
                v8 = a7;
                if ((uint32_t)sub_1411f59d0(a1, v6, 0, 0, 0, v8) == 0) {
                    v7 = 0;
                } else if ((int32_t)sub_1411f3440(a1, *(uint64_u *)(v3->f0x8_64 + 8)) > -1) {
                    v7 = (uint32_t)((fn_t)local_b8)(a1, local_c0, local_c8, *(uint64_u *)(v3->f0x0_64 + 8), 0, 0, v8, v1, v2) /* likely */;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 163, "PKCS5_v2_PBE_keyivgen_ex");
                    sub_1411f1b40(6, 122, 0) /* likely */;
                    v7 = 0;
                }
            L_b14:;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 142, "PKCS5_v2_PBE_keyivgen_ex");
                sub_1411f1b40(6, 107, 0) /* likely */;
                v5 = NULL;
                v7 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 134, "PKCS5_v2_PBE_keyivgen_ex");
            sub_1411f1b40(6, 124, 0) /* likely */;
            v5 = NULL;
            v7 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p5_crpt2.c", 127, "PKCS5_v2_PBE_keyivgen_ex");
        sub_1411f1b40(6, 114, 0) /* likely */;
        v5 = NULL;
        v7 = 0;
    }
    sub_1411f58b0(v5);
    sub_1412f1360(v3);
    return v7;
}
