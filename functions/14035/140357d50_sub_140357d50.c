/* sub_140357d50 @ 0x140357d50
 * 656 bytes, 28 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140357d9f (indirect)
 *   0x140357dc4 (indirect)
 *   0x140357e1d sub_140324c10
 *   0x140357e3e memcpy (import)
 *   0x140357e6a sub_140324c10
 *   0x140357e8b memcpy (import)
 *   0x140357e9a sub_1403c4d50
 *   0x140357edd sub_140324c10
 *   0x140357efe memcpy (import)
 *   0x140357f0d sub_1403c4d50
 *   0x140357f3c sub_140396550
 *   0x140357f51 sub_140324820
 *   0x140357f67 sub_140324820
 *   0x140357fbc (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5fa90 u"Accessed array '%s.%s' out of bounds (%i/%i)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140357d50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357d50_1) == 48, "");

struct s_140357d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357d50_0) == 60, "");

struct s_140357d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357d50_32) == 120, "");

// 0x140357d50 sub_140357d50 (656 bytes)
// likely: that there is no result (heuristic)
void sub_140357d50(struct s_140357d50_0 *a1, struct s_140357d50_1 *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v10, v12, v14, v16, v18, v19, v23;
    struct s_140357d50_32 *v5;
    int32_t v7, v8, v11, v13, v17, v20, v21;
    uint32_t v9, v15, v22;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0da0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a1, a2, 0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0da0;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    if (v6 == 0) {
        return;
    }
    v7 = v5->f0x70_32;
    v8 = shadow_1;
    if (v8 >= v7 || v8 <= -1) {
        if (v5 != NULL) {
            if (v5->f0x38_32 != -1) {
                sub_1403c4d50((void *)v5 + 72, &local_48);
                v9 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v10;
                v11 = *(uint32_u *)local_40;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v12 = sub_140324c10(v5, 10, 8) /* likely */;
            local_48 = v12;
            v13 = *(uint32_u *)local_40;
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_40;
            }
        }
        v14 = v9 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_38);
            v15 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v16 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v16;
            v17 = *(uint32_u *)local_30;
            if (v17 == 0) {
                v15 = v17;
            } else {
                memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                v15 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(a2, 789, u"Accessed array '%s.%s' out of bounds (%i/%i)", v15 != 0 ? local_38 : (uint64_t)&g_141a682c0, v14, v8, v7) /* likely */;
        *(uint64_u *)local_30 = 0;
        v18 = local_38;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v19 = local_48;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        v5 = *(ptr_u *)&g_1423b0da0;
        v20 = v5->f0x70_32 - 1;
        v21 = shadow_1;
        if (v21 > -1) {
            v22 = v21 < v20 ? v21 : v20;
        } else {
            v22 = 0;
        }
        shadow_1 = v22;
        v6 = *(uint64_u *)&g_1423b0dd0;
    } else {
        v22 = v8;
    }
    v23 = v6 + (int32_t)(v22 * v5->f0x74_32);
    *(uint64_u *)&g_1423b0dd0 = v23;
    if (a3 != 0) {
        VCALL(v5, 93)(v5, a3, v23, 0, 0, 0) /* likely */;
    }
    return;
}
