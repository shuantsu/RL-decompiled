/* sub_1412a9dd0 @ 0x1412a9dd0
 * 644 bytes, 17 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9de5 __chkstk
 *   0x1412a9e05 sub_140080f40
 *   0x1412a9e12 sub_140080f40
 *   0x1412a9e1f sub_140080f40
 *   0x1412a9e2f sub_140080d80
 *   0x1412a9e40 sub_140080d80
 *   0x1412a9e4d sub_140080f40
 *   0x1412a9e5e sub_140080d80
 *   0x1412a9e6b sub_140080f40
 *   0x1412a9e88 sub_140080f40
 *   0x1412a9e9f sub_140080d80
 *   0x1412a9eac sub_140080f40
 *   0x1412a9ec8 sub_140080f40
 *   0x1412a9edf sub_140080d80
 *   0x1412a9eec sub_140080f40
 *   0x1412a9f08 sub_140080f40
 *   0x1412a9f1f sub_140080d80
 *   0x1412a9f38 sub_140080f40
 *   0x1412a9f4f sub_140080d80
 *   0x1412a9f5c sub_140080f40
 *   0x1412a9f78 sub_140080f40
 *   0x1412a9f8f sub_140080d80
 *   0x1412a9f9c sub_140080f40
 *   0x1412a9fb8 sub_140080f40
 *   0x1412a9fcf sub_140080d80
 *   0x1412a9fe8 sub_140080f40
 *   0x1412a9fff sub_140080d80
 *   0x1412aa018 sub_140080f40
 *   0x1412aa02e sub_140080d80
 *   0x1412aa03a __security_check_cookie
 * structure: 8 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412a9dd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r10, r11, gs_base}; writes {rax, rsi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080f4d_1; /* likely: accessed elsewhere (types.h) */

struct s_140080d8d_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a9dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[71];
    uint64_t f0x47_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9dd0_32) == 79, "");

// 0x1412a9dd0 sub_1412a9dd0 (644 bytes)
// likely: that there is no result (heuristic)
void sub_1412a9dd0(uint64_t a1, struct s_140080f4d_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v18, *v19,
        *v21, *v22, *v23, *v24, *v26, *v27, *v28, *v30, *v31, *v32, *v33, *v35, *v36, *v37, *v38, *v40,
        *v41, *v42, *v44, *v45, *v46;
    struct s_140080d8d_1 *v4;
    uint64_t v15, v20, v25, v29, v34, v39, v43, v47, v48;
    struct s_1412a9dd0_32 *v49;
    uint8_t local_d8[152];
    uint8_t local_40[40];
    uint64_t local_18;

    __chkstk();
    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    sub_140080f40(local_40, a2, /*out rbp*/ &v1);
    sub_140080f40(v1 - 49, v1 + 31, /*out rbp*/ &v2);
    v3 = v2 - 49;
    sub_140080f40(v3, v3, /*out rbx*/ &v4, /*out rbp*/ &v5);
    v6 = v5 - 49;
    sub_140080d80(v6, v4, v6, /*out rbp*/ &v7);
    v8 = v7 + 31;
    sub_140080d80(v8, v8, v7 - 49, /*out rbp*/ &v9);
    sub_140080f40(v9 - 89, v9 + 31, /*out rbp*/ &v10);
    v11 = v10 - 49;
    sub_140080d80(v11, v11, v10 - 89, /*out rbp*/ &v12);
    sub_140080f40(v12 - 89, v12 - 49, /*out rbp*/ &v13);
    do {
        v14 = v13 - 89;
        sub_140080f40(v14, v14, /*out rbp*/ &v13, /*out rbx*/ &v15);
    } while (v15 != 1);
    v16 = v13 - 49;
    sub_140080d80(v16, v13 - 89, v16, /*out rbp*/ &v17);
    sub_140080f40(v17 - 89, v17 - 49, /*out rbp*/ &v18);
    do {
        v19 = v18 - 89;
        sub_140080f40(v19, v19, /*out rbp*/ &v18, /*out rbx*/ &v20);
    } while (v20 != 1);
    v21 = v18 - 89;
    sub_140080d80(v21, v21, v18 - 49, /*out rbp*/ &v22);
    sub_140080f40(v22 - 9, v22 - 89, /*out rbp*/ &v23);
    do {
        v24 = v23 - 9;
        sub_140080f40(v24, v24, /*out rbp*/ &v23, /*out rbx*/ &v25);
    } while (v25 != 1);
    v26 = v23 - 89;
    sub_140080d80(v26, v23 - 9, v26, /*out rbp*/ &v27);
    do {
        v28 = v27 - 89;
        sub_140080f40(v28, v28, /*out rbp*/ &v27, /*out rbx*/ &v29);
    } while (v29 != 1);
    v30 = v27 - 49;
    sub_140080d80(v30, v27 - 89, v30, /*out rbp*/ &v31);
    sub_140080f40(v31 - 89, v31 - 49, /*out rbp*/ &v32);
    do {
        v33 = v32 - 89;
        sub_140080f40(v33, v33, /*out rbp*/ &v32, /*out rbx*/ &v34);
    } while (v34 != 1);
    v35 = v32 - 89;
    sub_140080d80(v35, v35, v32 - 49, /*out rbp*/ &v36);
    sub_140080f40(v36 - 9, v36 - 89, /*out rbp*/ &v37);
    do {
        v38 = v37 - 9;
        sub_140080f40(v38, v38, /*out rbp*/ &v37, /*out rbx*/ &v39);
    } while (v39 != 1);
    v40 = v37 - 89;
    sub_140080d80(v40, v37 - 9, v40, /*out rbp*/ &v41);
    do {
        v42 = v41 - 89;
        sub_140080f40(v42, v42, /*out rbp*/ &v41, /*out rbx*/ &v43);
    } while (v43 != 1);
    v44 = v41 - 49;
    sub_140080d80(v44, v41 - 89, v44, /*out rbp*/ &v45);
    do {
        v46 = v45 - 49;
        sub_140080f40(v46, v46, /*out rdi*/ &v47, /*out rbp*/ &v45, /*out rbx*/ &v48);
    } while (v48 != 1);
    sub_140080d80(v47, v45 - 49, v45 + 31, /*out rbp*/ &v49);
    __security_check_cookie(v49->f0x47_64 ^ (uint64_t)local_d8) /* likely */;
    return;
}
