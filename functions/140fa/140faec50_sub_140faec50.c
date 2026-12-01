/* sub_140faec50 @ 0x140faec50
 * 492 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faec90 __chkstk
 *   0x140faedeb sub_140faf030
 *   0x140faee04 sub_14101e810
 *   0x140faee0f sub_14101e660
 * structure: 16 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_140faec50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faec50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faec50_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faec50_32) == 12, "");

struct s_14101e660_1; /* likely: accessed elsewhere (types.h) */

// 0x140faec50 sub_140faec50 (492 bytes)
// likely: the result (heuristic)
int32_t sub_140faec50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint32_t v1, v7, v9, v10, v19;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16;
    void *v17, *v18;
    struct s_140faec50_32 *v20;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    v1 = a5;
    shadow_2 = rdi;
    shadow_3 = r14;
    v2 = (uint64_t)v1 * 12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_28 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 32;
    if (v1 < 4) {
        if (v1 == 0) goto L_140faed78;
        v6 = 0;
        v7 = 0;
        v8 = a4 - v5;
    } else {
        v8 = a4 - v5;
        v9 = ((v1 - 4) >> 2) + 1;
        v10 = v9 << 2;
        v11 = v4 + 36;
        v12 = v9;
        do {
            v13 = v8 + v11;
            *(uint32_u *)(v11 - 4) = *(uint32_u *)(v13 - 4);
            *(uint32_u *)v11 = *(uint32_u *)v13;
            *(uint32_u *)(v11 + 4) = 9;
            *(uint32_u *)(v11 + 8) = *(uint32_u *)(v13 + 8);
            *(uint32_u *)(v11 + 12) = *(uint32_u *)(v13 + 12);
            *(uint32_u *)(v11 + 16) = 9;
            *(uint32_u *)(v11 + 20) = *(uint32_u *)(v13 + 20);
            *(uint32_u *)(v11 + 24) = *(uint32_u *)(v13 + 24);
            *(uint32_u *)(v11 + 28) = 9;
            *(uint32_u *)(v11 + 32) = *(uint32_u *)(v13 + 32);
            *(uint32_u *)(v11 + 36) = *(uint32_u *)(v13 + 36);
            *(uint32_u *)(v11 + 40) = 9;
            v11 = v11 + 48;
            v12 = v12 - 1;
        } while (v12 != 0);
        if (v10 >= v1) goto L_140faed78;
        v6 = (uint64_t)v9 << 2;
        v7 = v10;
    }
    v14 = v5 + (((v6 << 1) + 1 + v6) << 2);
    v15 = v1 - v7;
    do {
        v16 = v8 + v14;
        *(uint32_u *)(v14 - 4) = *(uint32_u *)(v16 - 4);
        *(uint32_u *)v14 = *(uint32_u *)v16;
        *(uint32_u *)(v14 + 4) = 9;
        v14 = v14 + 12;
        v15 = v15 - 1;
    } while (v15 != 0);
L_140faed78:
    v17 = *(ptr_u *)&g_pGameSyncMgr;
    if ((uint8_t)(a2 >> 32) == 8) {
        return 31;
    }
    if ((uint32_t)a2 == 0) {
        return 31;
    }
    if ((uint8_t)(a3 >> 32) == 8) {
        return 31;
    }
    if ((uint32_t)a3 == 0) {
        return 31;
    }
    v18 = v17 + (uint64_t)(uint8_t)(a3 >> 32) * 24;
    v19 = *(uint32_u *)(v18 + 8);
    if (v19 != 0) {
        v20 = *(ptr_u *)(*(uint64_u *)v18 + ((uint64_t)((uint32_t)a3 % v19) << 3));
        if (v20 != NULL) {
            while (v20->f0x8_32 != (uint32_t)a3) {
                v20 = (struct s_140faec50_32 *)v20->f0x0_64;
                if (v20 == NULL) break;
            }
        }
        if (v20 != NULL) goto L_b22;
    }
    v20 = (struct s_140faec50_32 *)sub_140faf030(v17, a3);
    if (v20 == NULL) {
        return 52;
    }
L_b22:
    sub_14101e660(v20, sub_14101e810(a2, v20, v5, v1));
    return 1;
}
