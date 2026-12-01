/* sub_140e5c5d0 @ 0x140e5c5d0
 * 430 bytes, 31 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c62d sub_1403716e0
 *   0x140e5c650 sub_1403a6150
 *   0x140e5c67c sub_1402e5da0
 *   0x140e5c6e1 sub_1403a6150
 *   0x140e5c732 sub_1402d7bd0
 *   0x140e5c754 sub_140324c10
 * structure: 17 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e50618 u"Default"
 * interface:
 *   signature: void sub_140e5c5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5c5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_0) == 180, "");

struct s_140e5c5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_32) == 164, "");

struct s_140e5c5d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_33) == 8, "");

struct s_140e5c5d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_34) == 8, "");

struct s_140e5c5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_35) == 60, "");

struct s_140e5c5d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c5d0_36) == 8, "");

// 0x140e5c5d0 sub_140e5c5d0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140e5c5d0(struct s_140e5c5d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v15, v16, v20;
    uint32_t v2;
    struct s_140e5c5d0_32 *v3;
    int32_t v4, v6, v9, v11, v12, v13, v14, v17, v19, v23;
    struct s_140e5c5d0_35 *v7;
    struct s_140e5c5d0_36 *v8;
    void *v10, *v21;
    struct s_140e5c5d0_34 *v18;
    int64_t v22;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + a1->f0xa8_64);
        v4 = v3->f0xa0_32;
        if (v4 != 0) {
            if (v4 < 1) goto continue_b29;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v3->f0x98_64);
                if (v7 == NULL) goto continue_b18;
                if (v7->f0x38_32 == -1) {
                    v8 = (struct s_140e5c5d0_36 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
                } else {
                    v8 = (void *)v7 + 72;
                }
                if (v8->f0x0_64 != a2) goto continue_b18;
                v9 = v3->f0x68_32;
                if (v9 >= 1) {
                    v10 = (void *)v3->f0x60_64;
                    v11 = 0;
                    do {
                        if (*(uint64_u *)v10 == a2) goto continue_b29;
                        v12 = v11 + 1;
                        v10 = v10 + 8;
                        v11 = v12;
                    } while (v11 < v9);
                }
                v13 = v3->f0x6c_32;
                v14 = v9 + 1;
                v3->f0x68_32 = v14;
                if (v14 > v13) {
                    v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
                    v3->f0x6c_32 = v15;
                    v16 = v3->f0x60_64;
                    if (v16 != 0 || (int32_t)v15 >= 1) {
                        v3->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v3->f0x60_64 + ((int64_t)v9 << 3)) = a2;
                goto continue_b29;
            continue_b18:
                v17 = v6 + 1;
                v5 = v5 + 8;
                v6 = v17;
            } while (v6 < (int32_t)v3->f0xa0_32);
            goto continue_b29;
        }
        if (*(uint64_u *)sub_1403716e0(v3, shadow_0) != a2) goto continue_b29;
        v18 = (struct s_140e5c5d0_34 *)sub_1403a6150(shadow_0, u"Default", 1);
        v19 = v3->f0x68_32;
        if (v19 >= 1) {
            v20 = v18->f0x0_64;
            v21 = (void *)v3->f0x60_64;
            v22 = 0;
            do {
                if (*(uint64_u *)v21 == v20) {
                    return;
                }
                v22 = v22 + 1;
                v21 = v21 + 8;
            } while (v22 < v19);
        }
        sub_1402e5da0((void *)v3 + 96, v18);
        return;
    continue_b29:
        v23 = v2 + 1;
        if (v23 >= (int32_t)a1->f0xb0_32) {
            return;
        }
        v1 = v1 + 8;
        v2 = v23;
    }
}
