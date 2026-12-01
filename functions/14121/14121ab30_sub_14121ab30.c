/* sub_14121ab30 @ 0x14121ab30
 * source (likely, from 3 reporter calls): crypto\evp\pmeth_gn.c:52-271
 * contains code of (likely; no name: none is this function's alone): gen_init (crypto\evp\pmeth_gn.c:52-89, in 3 functions), EVP_PKEY_keygen (crypto\evp\pmeth_gn.c:271, in 2 functions)
 * 368 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ab45 __chkstk
 *   0x14121ab5a sub_141218e70
 *   0x14121ab6e sub_1412196a0
 *   0x14121ab8f sub_141217c00
 *   0x14121ab9d sub_1411f1920
 *   0x14121abb5 sub_1411f1a40
 *   0x14121abdf (indirect)
 *   0x14121abf2 sub_141218ed0
 *   0x14121ac04 sub_1411f1920
 *   0x14121ac1c sub_1411f1a40
 *   0x14121ac2d sub_1411f1b40
 *   0x14121ac3c EVP_PKEY_generate
 *   0x14121ac48 sub_1411f1920
 *   0x14121ac60 sub_1411f1a40
 *   0x14121ac71 sub_1411f1b40
 *   0x14121ac79 sub_1412196a0
 *   0x14121ac83 sub_141218840
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84860 "gen_init"
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 *   0x141f848d8 "EVP_PKEY_keygen"
 * interface:
 *   signature: i64@rax sub_14121ab30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121ab30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_14121ab30_33 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ab30_32) == 128, "");

struct s_14121ab30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ab30_33) == 104, "");

// 0x14121ab30 sub_14121ab30 (368 bytes)
// likely: the result (heuristic)
void *sub_14121ab30(uint32_t a1, struct s_141228be0_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_14121ab30_32 *v1;
    struct s_14121ab30_33 *v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = (struct s_14121ab30_32 *)sub_141218e70(a1, a2);
    if (v1 == NULL) {
        return (void *)v1;
    }
    sub_1412196a0(v1);
    v2 = (struct s_14121ab30_33 *)v1->f0x20_64;
    v1->f0x0_32 = 4;
    if (v2 == NULL || v2->f0x60_64 == 0) {
        v3 = (void *)v1->f0x78_64;
        if (v3 == NULL || *(uint64_u *)(v3 + 56) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 89, "gen_init");
            v4 = 150;
            sub_1411f1b40(6, v4, 0) /* likely */;
            goto L_b15;
        }
        v5 = *(uint64_u *)(v3 + 48);
        if (v5 != 0) {
            if ((int32_t)((fn_t)v5)(v1) /* likely */ < 1) goto L_b15;
        }
    } else {
        v6 = sub_141217c00(v2, 3, 0) /* likely */;
        v1->f0x28_64 = v6;
        if (v6 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 52, "gen_init");
            v7 = 134;
            sub_1411f1b40(6, v7, 0) /* likely */;
            goto L_b15;
        }
    }
    if ((int32_t)sub_141218ed0(v1, a3, a4) < 1) {
        v8 = 0;
    } else if (v1->f0x0_32 == 4) {
        EVP_PKEY_generate(v1, &local_18);
        v8 = local_18;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 271, "EVP_PKEY_keygen");
        sub_1411f1b40(6, 151, 0) /* likely */;
        v8 = 0;
    }
    sub_141218840(v1);
    return (void *)v8;
L_b15:
    sub_1412196a0(v1);
    v1->f0x0_32 = 0;
    v8 = 0;
    sub_141218840(v1);
    return (void *)v8;
}
