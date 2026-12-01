/* sub_14134c3e0 @ 0x14134c3e0
 * source (likely, from 1 reporter call): providers\implementations\storemgmt\file_store_any2obj.c
 * contains code of (likely; no name: none is this function's alone): msblob2obj_decode (providers\implementations\storemgmt\file_store_any2obj.c)
 * 470 bytes, 15 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c3f9 __chkstk
 *   0x14134c407 sub_14133bbf0
 *   0x14134c42a sub_1411ef9e0
 *   0x14134c443 BUF_MEM_grow
 *   0x14134c451 sub_1411e9000
 *   0x14134c463 sub_1411e3390
 *   0x14134c473 sub_1411e8dd0
 *   0x14134c481 sub_1411e9000
 *   0x14134c4b4 ossl_do_blob_header
 *   0x14134c4c3 sub_1411e8dd0
 *   0x14134c4d9 sub_14134be90
 *   0x14134c4e7 BUF_MEM_grow
 *   0x14134c4f1 sub_1411f1920
 *   0x14134c4fd sub_1411e9000
 *   0x14134c510 sub_1411e3390
 *   0x14134c51d sub_1411e8dd0
 *   0x14134c525 sub_1411e2750
 *   0x14134c531 sub_1411ef680
 *   0x14134c553 sub_14134c770
 *   0x14134c55a sub_1411f1920
 *   0x14134c572 sub_1411f1a40
 *   0x14134c583 sub_1411f1b40
 *   0x14134c58b sub_1411e2750
 *   0x14134c593 sub_1411ef680
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe528 "msblob2obj_decode"
 *   0x141ffe540 "providers\\implementations\\storemgmt\\file_store_any2obj.c"
 * interface:
 *   signature: i32@rax sub_14134c3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14134c3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c3e0_32) == 16, "");

// 0x14134c3e0 sub_14134c3e0 (470 bytes)
// likely: the result (heuristic)
int32_t sub_14134c3e0(struct s_14133b960_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141176570_0 *v1;
    struct s_14134c3e0_32 *v2;
    int64_t v3;
    uint32_t v4;
    int32_t v5;
    uint64_t v6, v7, v8;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint64_t local_28;

    __chkstk();
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    local_34 = 0xffffffff;
    local_38 = 0xffffffff;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14134c3e0_32 *)sub_1411ef9e0();
        if (v2 != NULL) {
            if (BUF_MEM_grow(v2, 16) != 0) {
                sub_1411e9000();
                v3 = sub_1411e3390(v1, v2->f0x8_64, 16);
                sub_1411e8dd0();
                if ((uint32_t)v3 != 16) {
                    v4 = (uint32_t)v3 == 16;
                } else {
                    sub_1411e9000();
                    local_28 = v2->f0x8_64;
                    v5 = (uint32_t)ossl_do_blob_header(&local_28, (uint32_t)v3, local_2c, &local_30, &local_34, &local_38);
                    sub_1411e8dd0();
                    if (v5 < 1) {
                        v4 = v5 > 0;
                    } else {
                        v6 = sub_14134be90(local_30, local_34, local_38);
                        if (BUF_MEM_grow(v2, (uint64_t)(uint32_t)v6 + 16) == 0) {
                            sub_1411f1920();
                            v7 = 150;
                            goto L_b12;
                        }
                        sub_1411e9000();
                        v4 = (uint32_t)sub_1411e3390(v1, v2->f0x8_64 + 16, (uint32_t)v6) == (uint32_t)v6;
                        sub_1411e8dd0();
                    }
                }
                sub_1411e2750(v1);
                if (v4 == 0) {
                    sub_1411ef680(v2);
                    v2 = NULL;
                }
                v8 = sub_14134c770(a1, 2, v2, a4, a5);
                return v8;
            }
        }
        sub_1411f1920();
        v7 = 128;
    L_b12:
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store_any2obj.c", v7, "msblob2obj_decode");
        sub_1411f1b40(9, 0xc0100, 0) /* likely */;
    }
    sub_1411e2750(v1);
    sub_1411ef680(v2);
    return 0;
}
