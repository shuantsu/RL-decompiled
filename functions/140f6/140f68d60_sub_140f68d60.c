/* sub_140f68d60 @ 0x140f68d60
 * 407 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f68da7 sub_14042f240
 *   0x140f68e0c sub_1403a6150
 *   0x140f68e1e sub_1402ebfa0
 *   0x140f68e31 sub_14028edf0
 *   0x140f68e48 sub_1402f1df0
 *   0x140f68e73 memmove (import)
 *   0x140f68e90 sub_1402d7bd0
 *   0x140f68ec0 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: void sub_140f68d60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f68d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68d60_0) == 188, "");

struct s_140f68d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68d60_32) == 112, "");

struct s_140f68d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68d60_33) == 60, "");

struct s_140f68d60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68d60_34) == 8, "");

struct s_1402ebfa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f68d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68d60_35) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f68d60 sub_140f68d60 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140f68d60(struct s_140f68d60_0 *a1)
{
    bool v1;
    int32_t v2, v3, v5, v10, v14;
    uint64_t v4, v6, v9, v11, v12, v13;
    struct s_140f68d60_33 *v7;
    struct s_140f68d60_34 *v8;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 108) & 0x1000) == 0) {
        return;
    }
    v1 = a1->f0xb8_32 == 0;
    sub_14042f240((void *)a1 + (v1 ? (uint32_t)176 : 160), (void *)a1 + (v1 ? (uint32_t)160 : 176));
    v2 = a1->f0xa8_32;
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = (int64_t)v3 << 3;
    v5 = v3;
    v6 = (int64_t)v2 << 3;
    do {
        v7 = *(ptr_u *)(v4 + a1->f0xa0_64);
        if (v7->f0x38_32 == -1) {
            v8 = (struct s_140f68d60_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v8 = (void *)v7 + 72;
        }
        v9 = v8->f0x0_64;
        if ((uint32_t)sub_1402ebfa0(*(uint64_u *)&g_1423d20c8, v9) == 0) {
            if ((uint32_t)sub_14028edf0() != 0) {
                if ((uint32_t)sub_1402f1df0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v9) != 0) goto continue_b15;
            }
        }
        v10 = ~v5 + a1->f0xa8_32;
        if (v10 != 0) {
            v11 = a1->f0xa0_64;
            memmove(v4 + v11, v6 + v11, (int64_t)v10 << 3) /* likely */;
        }
        a1->f0xa8_32 = a1->f0xa8_32 - 1;
        v12 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 8);
        if ((uint32_t)v12 == a1->f0xac_32) goto continue_b15;
        a1->f0xac_32 = v12;
        v13 = a1->f0xa0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0xa0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    continue_b15:
        v14 = v5 - 1;
        v4 = v4 - 8;
        v5 = v14;
        v6 = v6 - 8;
    } while (v5 > -1);
    return;
}
