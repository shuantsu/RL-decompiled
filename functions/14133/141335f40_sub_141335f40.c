/* sub_141335f40 @ 0x141335f40
 * 261 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141335f4e __chkstk
 *   0x141335f7c EVP_PKEY_new
 *   0x141335f93 (indirect)
 *   0x141335fc3 sub_1412667d0
 *   0x141335fd4 sub_14122f1d0
 *   0x141335fe2 sub_14133bbf0
 *   0x14133600f sub_14134b730
 *   0x141336019 sub_1411e2750
 *   0x14133602b sub_1411fa4c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141335f40(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141335f40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141335f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141335f40_0) == 12, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141335f40 sub_141335f40 (261 bytes)
// likely: the result (heuristic)
int32_t sub_141335f40(struct s_141335f40_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v7;
    struct s_1411fa4c0_0 *v4;
    uint32_t v5;
    void *v6;
    struct s_141176570_0 *v8;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if ((a3 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_1411fa4c0_0 *)EVP_PKEY_new();
    if (v4 == NULL) {
        v5 = 0;
        sub_1411fa4c0(v4);
        return v5;
    }
    if ((uint32_t)((fn_t)v3)(v4, a2) /* likely */ == 0) {
        v5 = 0;
        sub_1411fa4c0(v4);
        return v5;
    }
    v6 = (void *)a1 + 16;
    if (v2 != 0) {
        if ((uint32_t)sub_1412667d0(v6, v2, v1) == 0) {
            v5 = 0;
            sub_1411fa4c0(v4);
            return v5;
        }
    }
    v7 = sub_14122f1d0(a1->f0x0_64);
    v8 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a4);
    if (v8 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_14134b730(v8, v4, a1->f0x8_32, sub_1412667a0, v6, v7, 0);
        sub_1411e2750(v8);
    }
    sub_1411fa4c0(v4);
    return v5;
}
