/* sub_140fd96b0 @ 0x140fd96b0
 * 486 bytes, 25 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9704 __chkstk
 *   0x140fd973d sub_14104ae20
 *   0x140fd9785 __chkstk
 *   0x140fd97a0 memcpy (import)
 *   0x140fd97bd __chkstk
 *   0x140fd97da __chkstk
 *   0x140fd97ec memset (import)
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fd96b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd5490_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14104ae20_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd96b0 sub_140fd96b0 (486 bytes)
// likely: the result (heuristic)
int8_t sub_140fd96b0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    int64_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v38;
    uint32_t v7, v8, v9, v11, v17, v34, v37;
    int32_t v12;
    bool v20, v26;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a4;
    shadow_0 = rbx;
    v2 = v1 << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    v4 = v3 & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_58 - v4;
    v6 = v5 + 32;
    if (a4 < 1) {
        return 0;
    }
    v7 = shadow_1;
    v8 = a3;
    v9 = 0;
    v10 = 0;
    do {
        v4 = sub_14104ae20(*(uint64_u *)(*(uint64_u *)a1 + ((uint64_t)v8 << 3)), v7);
        *(uint32_u *)(v6 + (v10 << 2)) = v4;
        v11 = (uint32_t)v4 > v9 ? (uint32_t)v4 : v9;
        v10 = v10 + 1;
        v8 = v8 + 1;
        v9 = v11;
    } while (v10 < v1);
    v12 = shadow_3;
    if (v11 == 0) {
        return 0;
    }
    v13 = v1 << 3;
    v14 = v13 + 15;
    if (v14 <= v13) {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v5 - (v14 & 0xfffffffffffffff0);
    v16 = v15 + 32;
    memcpy(v16, *(uint64_u *)a1 + ((uint64_t)shadow_2 << 3), v13) /* likely */;
    v17 = v11 + 1;
    v18 = (uint64_t)v17 << 2;
    v19 = v18 + 15;
    v20 = v19 > v18;
    if (v20) {
        v21 = v19;
    } else {
        v21 = 0xffffffffffffff0;
    }
    __chkstk();
    v22 = v15 - (v21 & 0xfffffffffffffff0);
    v23 = v22 + 32;
    if (!v20) {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v24 = v22 - (v19 & 0xfffffffffffffff0);
    v25 = v24 + 32;
    memset(v23, 0, v18) /* likely */;
    v26 = v12 < 1;
    if (!v26) {
        v27 = v6;
        v28 = (uint32_t)v12;
        do {
            v29 = v23 + ((uint64_t)*(uint32_u *)v27 << 2);
            *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
            v27 = v27 + 4;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    *(uint32_u *)v25 = 0;
    if (v17 < 2) {
        v30 = v17;
    } else {
        v31 = v23;
        v32 = v24 + 36;
        v33 = v11;
        do {
            v34 = *(uint32_u *)(v25 - v23 + v31) + *(uint32_u *)v31;
            *(uint32_u *)v32 = v34;
            v31 = v31 + 4;
            v32 = v32 + 4;
            v33 = v33 - 1;
        } while (v33 != 0);
        v30 = v34;
    }
    if (!v26) {
        v35 = (uint32_t)v12;
        do {
            v36 = v25 + ((uint64_t)*(uint32_u *)v6 << 2);
            v37 = *(uint32_u *)v36;
            v38 = *(uint64_u *)v16;
            *(uint32_u *)v36 = v37 + 1;
            v30 = *(uint64_u *)a1;
            *(uint64_u *)(v30 + ((uint64_t)(shadow_2 + v37) << 3)) = v38;
            v6 = v6 + 4;
            v16 = v16 + 8;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    return 1;
}
