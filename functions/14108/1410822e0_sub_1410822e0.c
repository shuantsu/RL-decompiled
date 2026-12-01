/* sub_1410822e0 @ 0x1410822e0
 * 273 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108234a sub_140fbc1b0
 *   0x141082390 (indirect)
 *   0x1410823c2 sub_140fa3f10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410822e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410822e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1410822e0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1410822e0_32 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_0) == 108, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h */

struct s_1410822e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_1) == 32, "");

struct s_1410822e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410822e0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_32) == 32, "");

struct s_1410822e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_33) == 16, "");

struct s_1410822e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_34) == 44, "");

struct s_1410822e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410822e0_35) == 12, "");

// 0x1410822e0 sub_1410822e0 (273 bytes)
// likely: that there is no result (heuristic)
void sub_1410822e0(struct s_1410822e0_0 *a1, struct s_1410822e0_1 *a2, struct class_141f1ed40 *a3)
{
    struct s_1410822e0_32 *v1;
    uint64_t v2, v3, v6, v8;
    uint32_t v4, v5;
    struct s_1410822e0_34 *v7;
    void *v9;
    struct s_1410822e0_35 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410822e0_32 *)a1->f0x60_64;
    v2 = ((uint64_t)a1->f0x68_32 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    for (;;) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v3 != 0 && v3 == (uint64_t)a3) break;
        v1 = (void *)v1 + 32;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    v4 = v1->f0x18_32;
    if (v4 >= v1->f0x1c_32) {
        if ((uint8_t)sub_140fbc1b0((void *)v1 + 16) == 0 || v4 >= v1->f0x1c_32) {
            return;
        }
    }
    v5 = v1->f0x18_32;
    v1->f0x18_32 = v5 + 1;
    v6 = v1->f0x10_64 + ((uint64_t)v5 << 3);
    if (v6 != 0) {
        *(ptr_u *)v6 = a2;
        v7 = (struct s_1410822e0_34 *)a1->f0x50_64;
        v8 = VCALL(&a2->f0x18_64, 6)((void *)a2 + 24, shadow_0) /* likely */;
        v9 = (void *)v7->f0x20_64;
        if ((uint64_t)v9 == (uint64_t)v9 + ((uint64_t)v7->f0x28_32 << 3)) {
            return;
        }
        do {
            v10 = *(ptr_u *)v9;
            if ((*(uint64_u *)v8 >> ((uint64_t)v10->f0x8_32 & 0x3f)) & 1) {
                sub_140fa3f10(a2 == NULL ? 0 : (uint64_t)&a2->f0x18_64, v10);
            }
            v9 = v9 + 8;
        } while ((uint64_t)v9 != v7->f0x20_64 + ((uint64_t)v7->f0x28_32 << 3));
    }
    return;
}
