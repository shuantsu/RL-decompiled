/* sub_14094c010 @ 0x14094c010
 * 354 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094c03b GetOutermost
 *   0x14094c063 sub_140324c10
 *   0x14094c083 memcpy (import)
 *   0x14094c090 sub_1402ee560
 *   0x14094c0d0 sub_1405cd270
 *   0x14094c10e sub_1403c4d50
 *   0x14094c123 sub_140324820
 *   0x14094c150 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_14094c010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_1) == 16, "");

struct s_14094c010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094c010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_0) == 144, "");

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_32) == 104, "");

struct s_14094c010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_33) == 1164, "");

struct s_14094c010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094c010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_34) == 88, "");

struct s_14094c010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094c010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_35) == 136, "");

struct s_14094c010_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c010_36) == 16, "");

// 0x14094c010 sub_14094c010 (354 bytes)
// likely: the result (heuristic)
struct s_14094c010_1 *sub_14094c010(struct s_14094c010_0 *a1, struct s_14094c010_1 *a2)
{
    struct s_1402ee560_0 *v1;
    uint64_t v2, v5, v8, v11, v12;
    int32_t v3, v6, v13;
    struct s_14094c010_33 *v4;
    struct s_14094c010_34 *v7;
    struct s_14094c010_35 *v9;
    struct s_14094c010_36 *v10;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    v1 = (struct s_1402ee560_0 *)GetOutermost(a1);
    if (v1 != NULL) {
        sub_1402ee560(v1, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v2 = sub_140324c10(0, 10, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
        }
    }
    local_38 = 3;
    v4 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    if ((int32_t)v4->f0x488_32 < 1) {
        return a2;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v4->f0x480_64);
        if (v7 == NULL) goto continue_b11;
        v8 = sub_1405cd270();
        if (v8 != 0) {
            v9 = (struct s_14094c010_35 *)v7->f0x50_64;
            if (v9 == NULL) goto continue_b11;
            while ((uint64_t)v9 != v8) {
                v9 = (struct s_14094c010_35 *)v9->f0x80_64;
                if (v9 == NULL) goto continue_b11;
            }
        }
        v10 = (struct s_14094c010_36 *)sub_1403c4d50((void *)v7 + 96, &local_30);
        if ((void *)a2 != v10) {
            v11 = a2->f0x0_64;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            a2->f0x0_64 = v10->f0x0_64;
            v10->f0x0_64 = 0;
            a2->f0x8_32 = v10->f0x8_32;
            a2->f0xc_32 = v10->f0xc_32;
            v10->f0x8_64 = 0;
        }
        local_28 = 0;
        v12 = local_30;
        if (v12 == 0) {
            return a2;
        }
        sub_140324820(v12) /* likely */;
        return a2;
    continue_b11:
        v13 = v6 + 1;
        v5 = v5 + 8;
        v6 = v13;
    } while (v6 < (int32_t)v4->f0x488_32);
    return a2;
}
