/* sub_140369530 @ 0x140369530
 * 320 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140369566 (indirect)
 *   0x140369593 sub_140324c10
 *   0x1403695b6 memcpy (import)
 *   0x1403695e5 sub_140324c10
 *   0x140369608 memcpy (import)
 *   0x140369618 sub_1403c4d50
 *   0x140369630 sub_140324820
 *   0x14036965f sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140369530(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140369530_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369530_2) == 16, "");

struct s_140369530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369530_1) == 48, "");

struct s_140369530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369530_32) == 60, "");

// 0x140369530 sub_140369530 (320 bytes)
// likely: that there is no result (heuristic)
void sub_140369530(uint64_t a1, struct s_140369530_1 *a2, struct s_140369530_2 *a3)
{
    void *v1;
    uint64_t v2, v4, v6, v8, v9;
    struct s_140369530_32 *v3;
    int32_t v5, v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (struct s_140369530_32 *)shadow_1;
    if (v3 != NULL) {
        if (v3->f0x38_32 != -1) {
            sub_1403c4d50((void *)v3 + 72, &local_18);
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
            if (v5 != 0) {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v6 = sub_140324c10(v3, 10, 8) /* likely */;
        local_18 = v6;
        v7 = *(uint32_u *)local_10;
        if (v7 != 0) {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
        }
    }
    if ((void *)a3 != &local_18) {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
    }
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
