/* sub_1412aa240 @ 0x1412aa240
 * 644 bytes, 17 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aa255 __chkstk
 *   0x1412aa275 sub_140081360
 *   0x1412aa282 sub_140081360
 *   0x1412aa28f sub_140081360
 *   0x1412aa29f sub_1400811e0
 *   0x1412aa2b0 sub_1400811e0
 *   0x1412aa2bd sub_140081360
 *   0x1412aa2ce sub_1400811e0
 *   0x1412aa2db sub_140081360
 *   0x1412aa2f8 sub_140081360
 *   0x1412aa30f sub_1400811e0
 *   0x1412aa31c sub_140081360
 *   0x1412aa338 sub_140081360
 *   0x1412aa34f sub_1400811e0
 *   0x1412aa35c sub_140081360
 *   0x1412aa378 sub_140081360
 *   0x1412aa38f sub_1400811e0
 *   0x1412aa3a8 sub_140081360
 *   0x1412aa3bf sub_1400811e0
 *   0x1412aa3cc sub_140081360
 *   0x1412aa3e8 sub_140081360
 *   0x1412aa3ff sub_1400811e0
 *   0x1412aa40c sub_140081360
 *   0x1412aa428 sub_140081360
 *   0x1412aa43f sub_1400811e0
 *   0x1412aa458 sub_140081360
 *   0x1412aa46f sub_1400811e0
 *   0x1412aa488 sub_140081360
 *   0x1412aa49e sub_1400811e0
 *   0x1412aa4aa __security_check_cookie
 * structure: 8 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412aa240(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r10, r11, gs_base}; writes {rax, rsi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008136d_1; /* likely: accessed elsewhere (types.h) */

struct s_1400811ed_1; /* likely: accessed elsewhere (types.h) */

struct s_1412aa240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[71];
    uint64_t f0x47_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aa240_32) == 79, "");

// 0x1412aa240 sub_1412aa240 (644 bytes)
// likely: that there is no result (heuristic)
void sub_1412aa240(uint64_t a1, struct s_14008136d_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v18, *v19,
        *v21, *v22, *v23, *v24, *v26, *v27, *v28, *v30, *v31, *v32, *v33, *v35, *v36, *v37, *v38, *v40,
        *v41, *v42, *v44, *v45, *v46;
    struct s_1400811ed_1 *v4;
    uint64_t v15, v20, v25, v29, v34, v39, v43, v47;
    struct s_1412aa240_32 *v48;
    uint8_t local_b8[128];
    uint8_t local_38[32];
    uint64_t local_18;

    __chkstk();
    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    sub_140081360(local_38, a2, /*out rbp*/ &v1);
    sub_140081360(v1 - 25, v1 + 39, /*out rbp*/ &v2);
    v3 = v2 - 25;
    sub_140081360(__noarg, v3, /*out rbx*/ &v4, /*out rbp*/ &v5);
    v6 = v5 - 25;
    sub_1400811e0(__noarg, v4, v6, /*out rbp*/ &v7);
    v8 = v7 + 39;
    sub_1400811e0(__noarg, v8, v7 - 25, /*out rbp*/ &v9);
    sub_140081360(v9 - 57, v9 + 39, /*out rbp*/ &v10);
    v11 = v10 - 25;
    sub_1400811e0(__noarg, v11, v10 - 57, /*out rbp*/ &v12);
    sub_140081360(v12 - 57, v12 - 25, /*out rbp*/ &v13);
    do {
        v14 = v13 - 57;
        sub_140081360(__noarg, v14, /*out rbp*/ &v13, /*out rbx*/ &v15);
    } while (v15 != 1);
    v16 = v13 - 25;
    sub_1400811e0(__noarg, v13 - 57, v16, /*out rbp*/ &v17);
    sub_140081360(v17 - 57, v17 - 25, /*out rbp*/ &v18);
    do {
        v19 = v18 - 57;
        sub_140081360(__noarg, v19, /*out rbp*/ &v18, /*out rbx*/ &v20);
    } while (v20 != 1);
    v21 = v18 - 57;
    sub_1400811e0(__noarg, v21, v18 - 25, /*out rbp*/ &v22);
    sub_140081360(v22 + 7, v22 - 57, /*out rbp*/ &v23);
    do {
        v24 = v23 + 7;
        sub_140081360(__noarg, v24, /*out rbp*/ &v23, /*out rbx*/ &v25);
    } while (v25 != 1);
    v26 = v23 - 57;
    sub_1400811e0(__noarg, v23 + 7, v26, /*out rbp*/ &v27);
    do {
        v28 = v27 - 57;
        sub_140081360(__noarg, v28, /*out rbp*/ &v27, /*out rbx*/ &v29);
    } while (v29 != 1);
    v30 = v27 - 25;
    sub_1400811e0(__noarg, v27 - 57, v30, /*out rbp*/ &v31);
    sub_140081360(v31 - 57, v31 - 25, /*out rbp*/ &v32);
    do {
        v33 = v32 - 57;
        sub_140081360(__noarg, v33, /*out rbp*/ &v32, /*out rbx*/ &v34);
    } while (v34 != 1);
    v35 = v32 - 57;
    sub_1400811e0(__noarg, v35, v32 - 25, /*out rbp*/ &v36);
    sub_140081360(v36 + 7, v36 - 57, /*out rbp*/ &v37);
    do {
        v38 = v37 + 7;
        sub_140081360(__noarg, v38, /*out rbp*/ &v37, /*out rbx*/ &v39);
    } while (v39 != 1);
    v40 = v37 - 57;
    sub_1400811e0(__noarg, v37 + 7, v40, /*out rbp*/ &v41);
    do {
        v42 = v41 - 57;
        sub_140081360(__noarg, v42, /*out rbp*/ &v41, /*out rbx*/ &v43);
    } while (v43 != 1);
    v44 = v41 - 25;
    sub_1400811e0(__noarg, v41 - 57, v44, /*out rbp*/ &v45);
    do {
        v46 = v45 - 25;
        sub_140081360(__noarg, v46, /*out rbp*/ &v45, /*out rbx*/ &v47);
    } while (v47 != 1);
    sub_1400811e0(__noarg, v45 - 25, v45 + 39, /*out rbp*/ &v48);
    __security_check_cookie(v48->f0x47_64 ^ (uint64_t)local_b8) /* likely */;
    return;
}
