/* sub_141629180 @ 0x141629180
 * 346 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416291bd sub_141625d40
 *   0x141629273 sub_1413c5580
 *   0x141629296 sub_14160f040
 *   0x1416292a4 sub_1413c5580
 *   0x1416292cb sub_1413c5580
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141629180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141629180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141629180_32 * */
    uint64_t f0x30_64; /* struct s_141629180_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_0) == 56, "");

struct s_141629180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141629180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_32) == 136, "");

struct s_141629180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141629180_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_33) == 24, "");

struct s_141629180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141629180_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_34) == 512, "");

struct s_141629180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_35) == 92, "");

struct s_141629180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_36) == 32, "");

struct s_141629180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_37) == 12, "");

struct s_141629180_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_38) == 32, "");

struct s_141629180_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_39) == 28, "");

struct s_141629180_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629180_40) == 28, "");

// 0x141629180 sub_141629180 (346 bytes)
// likely: the result (heuristic)
void *sub_141629180(struct s_141629180_0 *a1, void *a2, void *a3)
{
    struct s_141629180_35 *v1;
    struct s_141629180_36 *v2;
    uint8_t v3;
    struct s_141629180_37 *v4;
    void *v5;
    int64_t v6, v8;
    struct s_141629180_38 *v7;
    uint64_t v9;
    uint32_t v10, v12, v14;
    struct s_141629180_39 *v11;
    struct s_141629180_40 *v13;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_2 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3 + 16, shadow_0, &shadow_2) != 0) {
        v2 = (struct s_141629180_36 *)shadow_2;
        v3 = 1;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v4 = (struct s_141629180_37 *)a1->f0x30_64;
        if (v4 != NULL) {
            v5 = (void *)v4 + 16;
            v6 = v2->f0x1c_32 & v4->f0x8_32 & 0xffffff;
            v7 = v5 + (v6 << 6);
            if (v7->f0x0_64 != -2 && v7->f0x8_64 == (uint64_t)v6) {
                v8 = v6;
                for (;;) {
                    if (v7->f0x8_64 == (uint64_t)v6 && v7->f0x18_64 == (uint64_t)v2) {
                        if (v8 < 0) break;
                        v9 = (uint64_t)v4 + 32 + (v8 << 6);
                        goto L_b12;
                    }
                    v8 = v7->f0x0_64;
                    if (v8 == -1) break;
                    v7 = v5 + (v8 << 6);
                }
            }
        }
        v9 = 0;
    L_b12:
        v10 = v2->f0x18_32;
        v2->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v2);
        }
        if ((v9 == 0 ? 0 : v9 + 16) == 0) {
            v3 = 0;
        } else {
            v11 = (struct s_141629180_39 *)shadow_2;
            local_28 = 0;
            local_20 = (uint64_t)v11;
            v11->f0x18_32 = v11->f0x18_32 + 1;
            sub_14160f040((void *)a1 + 48, &local_28);
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        }
        *(uint8_t *)a2 = v3;
    } else {
        *(uint8_t *)a2 = 0;
    }
    v13 = (struct s_141629180_40 *)shadow_2;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    return a2;
}
