/* sub_140f68a90 @ 0x140f68a90
 * 709 bytes, 33 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f68ad6 sub_14042f240
 *   0x140f68af7 sub_14042f240
 *   0x140f68b18 sub_140ea72e0
 *   0x140f68b59 sub_1403a6150
 *   0x140f68b6b sub_1402ebfa0
 *   0x140f68b7e sub_14028edf0
 *   0x140f68b95 sub_1402f1df0
 *   0x140f68ba9 sub_140f371c0
 *   0x140f68c05 sub_1402ebfa0
 *   0x140f68c18 sub_14028edf0
 *   0x140f68c2f sub_1402f1df0
 *   0x140f68c5a memmove (import)
 *   0x140f68c77 sub_1402d7bd0
 *   0x140f68ca7 sub_140324c10
 *   0x140f68cf3 sub_140f68d60
 *   0x140f68d08 sub_140f4d5c0
 *   0x140f68d13 sub_1403078b0
 *   0x140f68d37 sub_1403a9c70
 *   0x140f68d48 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x142517088 g_142517088 read 8
 * interface:
 *   signature: void sub_140f68a90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f68a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[72];
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_0) == 260, "");

struct s_140f68a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_32) == 112, "");

struct s_140f68a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_33) == 60, "");

struct s_140f68a90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_34) == 8, "");

struct s_1402ebfa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f68a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_35) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f68a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_36) == 104, "");

struct s_140f68d60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f68a90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f68a90_37) == 8, "");

// 0x140f68a90 sub_140f68a90 (709 bytes)
// likely: that there is no result (heuristic)
void sub_140f68a90(struct s_140f68a90_0 *a1)
{
    bool v1;
    int32_t v2, v8, v9, v11, v14, v18;
    int64_t v3;
    uint64_t v4, v7, v10, v12, v13, v15, v16, v17, v23;
    struct s_140f68a90_33 *v5;
    struct s_140f68a90_34 *v6;
    void *v19, *v20;
    struct s_1403078b0_0 *v21;
    struct s_140f68a90_37 *v22;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 108) & 0x1000) == 0) {
        return;
    }
    v1 = a1->f0x78_32 == 0;
    sub_14042f240((void *)a1 + (v1 ? (uint32_t)112 : 96), (void *)a1 + (v1 ? (uint32_t)96 : 112));
    sub_14042f240((void *)a1 + (v1 ? (uint32_t)144 : 128), (void *)a1 + (v1 ? (uint32_t)128 : 144));
    sub_140ea72e0((void *)a1 + (v1 ? (uint32_t)208 : 192), (void *)a1 + (v1 ? (uint32_t)192 : 208));
    v2 = a1->f0x68_32 - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(a1->f0x60_64 + v4);
            if (v5->f0x38_32 == -1) {
                v6 = (struct s_140f68a90_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            } else {
                v6 = (void *)v5 + 72;
            }
            v7 = v6->f0x0_64;
            if ((uint32_t)sub_1402ebfa0(*(uint64_u *)&g_1423d20c8, v7) == 0) {
                if ((uint32_t)sub_14028edf0() != 0) {
                    if ((uint32_t)sub_1402f1df0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v7) != 0) goto continue_b10;
                }
            }
            sub_140f371c0(a1, *(uint64_u *)(a1->f0x60_64 + v4));
        continue_b10:
            v3 = v3 - 1;
        } while (v3 > -1);
    }
    v8 = a1->f0xa8_32;
    v9 = v8 - 1;
    if (v9 >= 0) {
        v10 = (int64_t)v9 << 3;
        v11 = v9;
        v12 = (int64_t)v8 << 3;
        do {
            v13 = *(uint64_u *)(v10 + a1->f0xa0_64);
            if ((uint32_t)sub_1402ebfa0(*(uint64_u *)&g_1423d20c8, v13) == 0) {
                if ((uint32_t)sub_14028edf0() != 0) {
                    if ((uint32_t)sub_1402f1df0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v13) != 0) goto continue_b22;
                }
            }
            v14 = ~v11 + a1->f0xa8_32;
            if (v14 != 0) {
                v15 = a1->f0xa0_64;
                memmove(v10 + v15, v12 + v15, (int64_t)v14 << 3) /* likely */;
            }
            a1->f0xa8_32 = a1->f0xa8_32 - 1;
            v16 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 8);
            if ((uint32_t)v16 == a1->f0xac_32) goto continue_b22;
            a1->f0xac_32 = v16;
            v17 = a1->f0xa0_64;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                a1->f0xa0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
            }
        continue_b22:
            v18 = v11 - 1;
            v10 = v10 - 8;
            v11 = v18;
            v12 = v12 - 8;
        } while (v11 > -1);
    }
    v19 = (void *)a1->f0xf8_64;
    v20 = v19 + ((int64_t)(int32_t)a1->f0x100_32 << 3);
    while (v19 != v20) {
        sub_140f68d60(*(uint64_u *)v19);
        v19 = v19 + 8;
    }
    v21 = *(ptr_u *)&g_1423db628;
    v22 = (struct s_140f68a90_37 *)sub_1403078b0(v21, sub_140f4d5c0());
    if (v22 != NULL) {
        v23 = *(uint64_u *)(v22->f0x0_64 + 536);
        ((fn_t)v23)(v22, sub_1403a9c70(v22, *(uint64_u *)&g_142517088, 0), 0, 0) /* likely */;
    }
    return;
}
