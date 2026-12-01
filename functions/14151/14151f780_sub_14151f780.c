/* sub_14151f780 @ 0x14151f780
 * 478 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151f7f9 (indirect)
 *   0x14151f88b sub_14151f780
 *   0x14151f8cf (indirect)
 *   0x14151f8ef sub_14151fb50
 *   0x14151f8fa (indirect)
 *   0x14151f91f sub_14151fb90
 * tail calls:
 *   (through a pointer)
 *   sub_1414dee20
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14151f780(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14151f780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14151f780_32 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f780_0) == 28, "");

struct s_14151f780_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* struct s_14151f780_33 * */
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64; /* struct s_14151f780_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f780_32) == 104, "");

struct s_14151f780_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_14151f780_35 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_14151f780_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f780_33) == 28, "");

struct s_14151f780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f780_34) == 16, "");

struct s_14151f780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f780_35) == 24, "");

// 0x14151f780 sub_14151f780 (478 bytes)
// likely: the result (heuristic)
uint64_t sub_14151f780(struct s_14151f780_0 *a1)
{
    uint32_t v1, v2, v3, v4, v11, v16;
    struct s_14151f780_32 *v5, *v6, *v9, *v12, *v13, *v14;
    struct s_14151f780_33 *v7, *v10;
    uint64_t v8;
    uint8_t v15, v17;
    void *v18;

    v1 = a1->f0x18_32;
    if ((v1 & 0x3ffffff) != 0) {
        v2 = v1 & 0x70000000;
        if (v2 != 0x30000000) {
            v3 = (v1 & 0xbfffffff) | 0x30000000;
            a1->f0x18_32 = v3;
            if ((v3 & 0x88000000) == 0) {
                return sub_1414dee20(a1->f0x8_64, a1);
            }
        }
        return v2;
    }
    v4 = v1 >> 27;
    if (((uint8_t)v4 & 1) != 0) {
        a1->f0x18_32 = v1 | 0x4000000;
        return v4;
    }
    v5 = (struct s_14151f780_32 *)a1->f0x8_64;
    if (((uint8_t)(v5->f0x58_32 >> 27) & 1) != 0) {
        VCALL(a1, 0)(a1, v5, 0) /* likely */;
    } else {
        v5->f0x60_64 = (uint64_t)v5 + 64;
        v6 = (struct s_14151f780_32 *)a1->f0x8_64;
        v7 = (void *)v6 + 64;
        v6->f0x50_64 = (uint64_t)v7;
        *(ptr_u *)(a1->f0x8_64 + 72) = v7;
        v8 = a1->f0x8_64 + 88;
        *(uint32_u *)v8 = *(uint32_u *)v8 | 0x8000000;
        VCALL(a1, 0)(a1, a1->f0x8_64, 0) /* likely */;
        v9 = (struct s_14151f780_32 *)a1->f0x8_64;
        if (v9->f0x48_64 != (uint64_t)v9 + 64) {
            do {
                v10 = *(ptr_u *)(a1->f0x8_64 + 72);
                *(uint64_u *)(v10->f0x10_64 + 8) = v10->f0x8_64;
                *(uint64_u *)(v10->f0x8_64 + 16) = v10->f0x10_64;
                v10->f0x18_32 = v10->f0x18_32 & 0x77ffffff;
                v11 = v10->f0x18_32;
                v10->f0x8_64 = 0;
                if (((uint8_t)(v11 >> 27) & 1) == 0) {
                    v10->f0x10_32 = 0xffffffff;
                }
                v10->f0x8_64 = a1->f0x8_64;
                v10->f0x18_32 = v11 & 0x77ffffff;
                v10->f0x10_32 = 0xffffffff;
                v10->f0x18_32 = v11 & 0x73ffffff;
                v12 = (struct s_14151f780_32 *)a1->f0x8_64;
                v12->f0x60_64 = v12->f0x50_64;
                sub_14151f780(v10) /* likely */;
                v13 = (struct s_14151f780_32 *)a1->f0x8_64;
            } while (v13->f0x48_64 != (uint64_t)v13 + 64);
        }
        v14 = (struct s_14151f780_32 *)a1->f0x8_64;
        v14->f0x58_32 = v14->f0x58_32 & 0x77ffffff;
        v15 = v14->f0x58_32 >> 27;
        v14->f0x48_64 = 0;
        if ((v15 & 1) == 0) {
            v14->f0x50_32 = 0xffffffff;
        }
    }
    a1->f0x18_32 = a1->f0x18_32 & 0x8fffffff;
    v16 = a1->f0x18_32;
    v17 = v16 >> 27;
    if ((uint8_t)(v16 >> 31) != 0) {
        if ((v17 & 1) == 0) {
            sub_14151fb90(a1->f0x8_64, a1);
            VCALL(a1, 1)(a1) /* likely */;
            v18 = *(ptr_u *)&g_14251f348;
            return VCALL(v18, 12)(v18, a1) /* likely */;
        }
    } else if ((v17 & 1) == 0) {
        VCALL(a1, 1)(a1) /* likely */;
        v18 = *(ptr_u *)&g_14251f348;
        return VCALL(v18, 12)(v18, a1) /* likely */;
    }
    sub_14151fb50(a1);
    VCALL(a1, 1)(a1) /* likely */;
    v18 = *(ptr_u *)&g_14251f348;
    return VCALL(v18, 12)(v18, a1) /* likely */;
}
