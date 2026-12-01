/* sub_1411ad800 @ 0x1411ad800
 * 370 bytes, 32 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ad810 __chkstk
 *   0x1411ad91f sub_1411afeb0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59a1c g_141f59a1c addr
 *   0x141f59a1e g_141f59a1e addr
 * interface:
 *   signature: i32@rax sub_1411ad800(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ad800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[676];
    uint64_t f0x2e0_64; /* struct s_1411ad800_33 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* struct s_1411ad800_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ad800_34 * */
    uint8_t _pad_0x9a8[272];
    uint64_t f0xab8_64;
    uint64_t f0xac0_64; /* pointer */
    uint64_t f0xac8_64;
    uint64_t f0xad0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad800_0) == 2776, "");

struct s_1411ad800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad800_32) == 32, "");

struct s_1411ad800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad800_33) == 28, "");

struct s_1411ad800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad800_34) == 656, "");

// 0x1411ad800 sub_1411ad800 (370 bytes)
// likely: the result (heuristic)
int32_t sub_1411ad800(struct s_1411ad800_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1411ad800_33 *v2;
    uint64_t v4, v7, v8, v11;
    void *v5, *v9;
    struct s_1411ad800_34 *v6;
    bool v10;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x890_64 + 28) & 0x30000;
    if (v1 != 0) {
        v2 = (struct s_1411ad800_33 *)a1->f0x2e0_64;
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (v3 != 0x300c02b) {
                if (v3 != 0x300c02c || a2 != 24) {
                    return 0;
                }
            } else if (a2 != 23) {
                return 0;
            }
        }
    }
    if (a3 != 0) {
        if (v1 == 0x10000) {
            v4 = 1;
            v5 = (void *)&g_141f59a1c;
        } else if (v1 == 0x20000) {
            v4 = 1;
            v5 = (void *)&g_141f59a1e;
        } else if (v1 == 0x30000) {
            v4 = 2;
            v5 = (void *)&g_141f59a1c;
        } else {
            v5 = (void *)a1->f0xac0_64;
            if (v5 != NULL) {
                v4 = a1->f0xab8_64;
            } else {
                v6 = (struct s_1411ad800_34 *)a1->f0x9a0_64;
                v4 = v6->f0x288_64;
                v5 = (void *)v6->f0x280_64;
            }
        }
        if (v4 == 0) {
            return 0;
        }
        v7 = 0;
        while (*(uint16_u *)(v5 + (v7 << 1)) != a2) {
            v7 = v7 + 1;
            if (v7 >= v4) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_1411afeb0(a1, a2, 0x20006) == 0) {
        return 0;
    }
    if (a1->f0x38_32 == 0) {
        return 1;
    }
    v8 = a1->f0xac8_64;
    v9 = (void *)a1->f0xad0_64;
    v10 = v8 == 0;
    if (v10) {
        return 1;
    }
    if (!v10) {
        v11 = 0;
        do {
            if (*(uint16_u *)(v9 + (v11 << 1)) == a2) {
                return 1;
            }
            v11 = v11 + 1;
        } while (v11 < v8);
    }
    return 0;
}
