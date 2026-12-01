/* sub_140e33d20 @ 0x140e33d20
 * 650 bytes, 18 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33d65 sub_140396550
 *   0x140e33d6f QueryPerformanceCounter (import)
 *   0x140e33df0 (indirect)
 *   0x140e33e0a sub_140dd6290
 *   0x140e33e1c (indirect)
 *   0x140e33e1f sub_140347e00
 *   0x140e33e6f sub_1403a9c70
 *   0x140e33e82 (indirect)
 *   0x140e33eb7 sub_1403a9c70
 *   0x140e33eca (indirect)
 *   0x140e33ed4 (indirect)
 *   0x140e33ee1 sub_140e69630
 *   0x140e33f06 QueryPerformanceCounter (import)
 *   0x140e33f32 Sleep (import)
 *   0x140e33f41 QueryPerformanceCounter (import)
 * tail calls:
 *   sub_140396550
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e7bcc0 u"PsyNet Flush Start TimeoutSeconds=%f"
 *   0x141e7bd10 u"PsyNet Flush End"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x1425129f8 g_1425129f8 read 8
 * interface:
 *   signature: void sub_140e33d20(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r13, xmm0, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e33d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33d20_0) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e33d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e33d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33d20_32) == 160, "");

struct s_140e33d20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33d20_33) == 164, "");

struct s_140e33d20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* struct s_140e33d20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33d20_34) == 160, "");

struct s_140e33d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e33d20_35) == 180, "");

// 0x140e33d20 sub_140e33d20 (650 bytes)
// likely: that there is no result (heuristic)
void sub_140e33d20(struct s_140e33d20_0 *a1, float a2)
{
    double v1, v5;
    uint64_t v2, v9, v12, v16, v17, v19, v20;
    void *v3, *v4, *v7, *v8, *v10, *v13, *v14, *v18, *v21;
    struct s_140e33d20_33 *v6;
    uint32_t v11;
    struct s_140e33d20_34 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (double)a2;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PsyNet Flush Start TimeoutSeconds=%f", v1) /* likely */;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v2 = a1->f0x40_64;
    v3 = (void *)((v2 == 0 ? (uint64_t)a1 : 0) | v2);
    v4 = v3 + ((int64_t)(int32_t)a1->f0x48_32 << 3);
    v5 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 + v1;
    while (v3 != v4) {
        v6 = *(ptr_u *)(*(uint64_u *)v3 + 152);
        v7 = (void *)v6->f0x98_64;
        v8 = v7 + ((int64_t)(int32_t)v6->f0xa0_32 << 5);
        if (v7 == v8) goto continue_140e33ded;
        do {
            *(uint32_u *)(v7 + 20) = 0;
            v7 = v7 + 32;
        } while (v7 != v8);
    continue_140e33ded:
        VCALL(v6, 79)(v6, v8) /* likely */;
        v3 = v3 + 8;
    }
    for (;;) {
        v9 = sub_140dd6290();
        v10 = *(ptr_u *)&g_14250ade0;
        v11 = v9;
        VCALL(v10, 3)(v10) /* likely */;
        sub_140347e00();
        v12 = a1->f0x40_64;
        v13 = (void *)((v12 == 0 ? (uint64_t)a1 : 0) | v12);
        v14 = v13 + ((int64_t)(int32_t)a1->f0x48_32 << 3);
        while (v13 != v14) {
            v15 = *(ptr_u *)v13;
            v16 = *(uint64_u *)&g_1425129f8;
            shadow_0 = 0;
            v17 = *(uint64_u *)(v15->f0x0_64 + 536);
            ((fn_t)v17)(v15, sub_1403a9c70(v15, v16, 0), &shadow_0, 0) /* likely */;
            if (shadow_0 == 0) goto continue_b11;
            if (*(int32_u *)(v15->f0x98_64 + 176) >= 1) {
                v18 = (void *)v15->f0x0_64;
                v19 = *(uint64_u *)&g_1425129f8;
                shadow_0 = 0;
                v20 = *(uint64_u *)(v18 + 536);
                ((fn_t)v20)(v15, sub_1403a9c70(v15, v19, 0), &shadow_0, 0) /* likely */;
                v21 = (void *)shadow_0;
                VCALL(v21, 78)(v21) /* likely */;
                sub_140e69630(v15->f0x98_64);
                v11 = 1;
            }
        continue_b11:
            v13 = v13 + 8;
        }
        if (v11 == 0) break;
        QueryPerformanceCounter(&shadow_2) /* likely */;
        if (!(v5 > (double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0)) break;
        Sleep(0.016666668f) /* likely */;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    if ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 > v5) {
        a1->f0x50_32 = 2;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PsyNet Flush End") /* likely */; return;
}
