/* sub_14134c5c0 @ 0x14134c5c0
 * source (likely, from 1 reporter call): providers\implementations\storemgmt\file_store_any2obj.c
 * contains code of (likely; no name: none is this function's alone): pvk2obj_decode (providers\implementations\storemgmt\file_store_any2obj.c)
 * 429 bytes, 15 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134c5d9 __chkstk
 *   0x14134c5e7 sub_14133bbf0
 *   0x14134c5fa sub_1411ef9e0
 *   0x14134c613 BUF_MEM_grow
 *   0x14134c621 sub_1411e9000
 *   0x14134c633 sub_1411e3390
 *   0x14134c643 sub_1411e8dd0
 *   0x14134c651 sub_1411e9000
 *   0x14134c678 sub_14134bed0
 *   0x14134c687 sub_1411e8dd0
 *   0x14134c6a1 BUF_MEM_grow
 *   0x14134c6ab sub_1411f1920
 *   0x14134c6b7 sub_1411e9000
 *   0x14134c6ca sub_1411e3390
 *   0x14134c6d7 sub_1411e8dd0
 *   0x14134c6df sub_1411e2750
 *   0x14134c6eb sub_1411ef680
 *   0x14134c70d sub_14134c770
 *   0x14134c714 sub_1411f1920
 *   0x14134c72c sub_1411f1a40
 *   0x14134c73d sub_1411f1b40
 *   0x14134c745 sub_1411e2750
 *   0x14134c74d sub_1411ef680
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe540 "providers\\implementations\\storemgmt\\file_store_any2obj.c"
 *   0x141ffe580 "pvk2obj_decode"
 * interface:
 *   signature: i32@rax sub_14134c5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14134c5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134c5c0_32) == 16, "");

// 0x14134c5c0 sub_14134c5c0 (429 bytes)
// likely: the result (heuristic)
int32_t sub_14134c5c0(struct s_14133b960_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141176570_0 *v1;
    struct s_14134c5c0_32 *v2;
    uint32_t v3, v4, v6;
    int32_t v5;
    uint64_t v7, v8;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    __chkstk();
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14134c5c0_32 *)sub_1411ef9e0();
        if (v2 != NULL) {
            if (BUF_MEM_grow(v2, 24) != 0) {
                sub_1411e9000();
                v3 = (uint32_t)sub_1411e3390(v1, v2->f0x8_64, 24);
                sub_1411e8dd0();
                if (v3 != 24) {
                    v4 = v3 == 24;
                } else {
                    sub_1411e9000();
                    local_20 = v2->f0x8_64;
                    v5 = (uint32_t)sub_14134bed0(&local_20, v3, 0, &local_24, &local_28);
                    sub_1411e8dd0();
                    if (v5 < 1) {
                        v4 = v5 > 0;
                    } else {
                        v6 = local_24 + local_28;
                        if (BUF_MEM_grow(v2, (uint64_t)v6 + 24) == 0) {
                            sub_1411f1920();
                            v7 = 217;
                            goto L_b12;
                        }
                        sub_1411e9000();
                        v4 = (uint32_t)sub_1411e3390(v1, v2->f0x8_64 + 24, v6) == v6;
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
        v7 = 195;
    L_b12:
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store_any2obj.c", v7, "pvk2obj_decode");
        sub_1411f1b40(9, 0xc0100, 0) /* likely */;
    }
    sub_1411e2750(v1);
    sub_1411ef680(v2);
    return 0;
}
