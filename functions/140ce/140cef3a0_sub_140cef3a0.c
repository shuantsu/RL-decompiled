/* sub_140cef3a0 @ 0x140cef3a0
 * 311 bytes, 17 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef3c5 sub_14030d350
 *   0x140cef41f sub_1402d7bd0
 *   0x140cef440 sub_140324c10
 *   0x140cef46d memmove (import)
 *   0x140cef494 sub_1402d7bd0
 *   0x140cef4b5 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cef3a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cef3a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cef3a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef3a0_1) == 128, "");

struct s_140cef3a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef3a0_2) == 16, "");

struct s_140cef3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[394];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef3a0_32) == 395, "");

struct s_140cef3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cef3a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef3a0_33) == 128, "");

struct s_140cef3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[394];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef3a0_34) == 395, "");

// 0x140cef3a0 sub_140cef3a0 (311 bytes)
// likely: that there is no result (heuristic)
void sub_140cef3a0(uint64_t a1, struct s_140cef3a0_1 *a2, struct s_140cef3a0_2 *a3)
{
    int32_t v1, v5, v6, v7, v12, v13, v14;
    uint64_t v2, v8, v9, v10, v11, v15, v16;
    uint8_t v3;
    void *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_14030d350(a3, &shadow_1);
    v1 = a3->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(a2->f0x78_64 + 394);
        v4 = (void *)a3->f0x0_64;
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)v4 + 120) + 394) > v3) break;
            v5 = (uint32_t)v2 + 1;
            if (v5 >= v1) {
                v2 = (uint32_t)v5;
                goto L_b10;
            }
            v4 = v4 + 8;
            v2 = (uint32_t)v5;
        }
        v6 = a3->f0xc_32;
        v7 = v1 + 1;
        a3->f0x8_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a3->f0xc_32 = v8;
            v9 = a3->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a3->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = a3->f0x0_64;
        v11 = (int64_t)(int32_t)v2 << 3;
        memmove(v10 + ((int64_t)(int32_t)(v2 + 1) << 3), v11 + v10, (int64_t)(int32_t)(v1 - (uint32_t)v2) << 3, v10) /* likely */;
        *(ptr_u *)(v11 + a3->f0x0_64) = a2;
    }
L_b10:
    v12 = a3->f0x8_32;
    if ((uint32_t)v2 != (uint32_t)v12) {
        return;
    }
    v13 = a3->f0xc_32;
    v14 = v12 + 1;
    a3->f0x8_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
        a3->f0xc_32 = v15;
        v16 = a3->f0x0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v12 << 3)) = a2;
    return;
}
