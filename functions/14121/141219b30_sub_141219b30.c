/* sub_141219b30 @ 0x141219b30
 * source (likely, from 1 reporter call): crypto\evp\pmeth_lib.c:946
 * contains code of (likely; no name: none is this function's alone): evp_pkey_ctx_set_md (crypto\evp\pmeth_lib.c:946)
 * 323 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219b3b __chkstk
 *   0x141219b84 sub_141218370
 *   0x141219bab sub_1411f3af0
 *   0x141219bbe sub_141215590
 *   0x141219be7 sub_141215300
 *   0x141219c19 sub_141218f20
 *   0x141219c2f sub_1411f1920
 *   0x141219c47 sub_1411f1a40
 *   0x141219c58 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84768 "evp_pkey_ctx_set_md"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: i64@rax sub_141219b30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219b30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219b30_0) == 4, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141219b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219b30_32) == 40, "");

struct s_141219b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219b30_33) == 40, "");

// 0x141219b30 sub_141219b30 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_141219b30(struct s_141219b30_0 *a1, struct s_1411f3af0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_141219b30_32 *v3;
    struct s_141219b30_33 *v4;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    if (a1 != NULL) {
        v1 = a5;
        if ((a1->f0x0_32 & v1) != 0) {
            if (a3 != 0) {
                return sub_141218370(a1, 0xffffffff, v1, a6, 0, a2);
            }
            if (a2 != NULL) {
                v2 = (void *)sub_1411f3af0(a2);
            } else {
                v2 = (void *)&g_141d8c2b8;
            }
            v3 = (struct s_141219b30_32 *)sub_141215590(local_88, a4, v2, 0);
            local_58 = *(uint128_u *)v3;
            local_48 = *(uint128_u *)((void *)v3 + 16);
            local_38 = v3->f0x20_64;
            v4 = (struct s_141219b30_33 *)sub_141215300(local_88);
            local_30 = *(uint128_u *)v4;
            local_20 = *(uint128_u *)((void *)v4 + 16);
            local_10 = v4->f0x20_64;
            return sub_141218f20(a1, &local_58);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 946, "evp_pkey_ctx_set_md");
    sub_1411f1b40(6, 147, 0) /* likely */;
    return 0xfffffffe;
}
