/* sub_14121aa20 @ 0x14121aa20
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_gn.c:89
 * contains code of (likely; no name: none is this function's alone): gen_init (crypto\evp\pmeth_gn.c:89, in 3 functions)
 * 269 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121aa2b __chkstk
 *   0x14121aa41 sub_1412196a0
 *   0x14121aa61 sub_141217c00
 *   0x14121aa6f sub_1411f1920
 *   0x14121aa85 sub_1411f1a40
 *   0x14121aa95 sub_1411f1b40
 *   0x14121aac7 (indirect)
 *   0x14121aada sub_1411f1920
 *   0x14121aaf2 sub_1411f1a40
 *   0x14121ab03 sub_1411f1b40
 *   0x14121ab15 sub_1412196a0
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84860 "gen_init"
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 * interface:
 *   signature: i64@rax sub_14121aa20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121aa20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_14121aa20_32 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121aa20_0) == 128, "");

struct s_14121aa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121aa20_32) == 104, "");

// 0x14121aa20 sub_14121aa20 (269 bytes)
// likely: the result (heuristic)
uint64_t sub_14121aa20(struct s_14121aa20_0 *a1)
{
    bool v1;
    struct s_14121aa20_32 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    void *v5;

    __chkstk();
    v1 = a1 == NULL;
    if (!v1) {
        sub_1412196a0(a1);
        v2 = (struct s_14121aa20_32 *)a1->f0x20_64;
        a1->f0x0_32 = 4;
        if (v2 != NULL && v2->f0x60_64 != 0) {
            v3 = sub_141217c00(v2, 3, 0) /* likely */;
            a1->f0x28_64 = v3;
            if (v3 != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 52, "gen_init");
            sub_1411f1b40(6, 134, 0) /* likely */;
            v4 = 0;
            goto L_b12;
        }
        v5 = (void *)a1->f0x78_64;
        if (v5 != NULL && *(uint64_u *)(v5 + 56) != 0) {
            v6 = *(uint64_u *)(v5 + 48);
            if (v6 == 0) {
                return 1;
            }
            v7 = ((fn_t)v6)(a1) /* likely */;
            if ((int32_t)v7 < 1) {
                v4 = v7;
                goto L_b12;
            }
            return v7;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 89, "gen_init");
    sub_1411f1b40(6, 150, 0) /* likely */;
    v4 = 0xfffffffe;
L_b12:
    if (!v1) {
        sub_1412196a0(a1);
        a1->f0x0_32 = 0;
    }
    return v4;
}
