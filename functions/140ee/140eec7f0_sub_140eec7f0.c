/* sub_140eec7f0 @ 0x140eec7f0
 * 503 bytes, 24 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eec828 sub_140f7ce70
 *   0x140eec840 sub_140f7dca0
 *   0x140eec887 sub_140f7dca0
 *   0x140eec899 memset (import)
 *   0x140eec956 memcmp (import)
 *   0x140eec9a7 sub_140f7dca0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140eec7f0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eec7f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[1];
            uint8_t f0x51_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64; /* struct s_140eec7f0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec7f0_0) == 82, "");

struct s_140eec7f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec7f0_32) == 4, "");

// 0x140eec7f0 sub_140eec7f0 (503 bytes)
// likely: the result (heuristic)
int32_t sub_140eec7f0(struct s_140eec7f0_0 *a1, uint16_t a2)
{
    uint16_t v1, v3, v11;
    uint32_t v2, v9, v10, v12;
    uint64_t v4, v5, v8, v13;
    void *v6, *v14, *v15, *v16;
    struct s_140eec7f0_32 *v7;

    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    *(uint32_u *)a1->f0x30_64 = 0;
    v1 = a1->f0x44_16 + 2;
    v2 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    v3 = v1 < 4 ? 4 : v1;
    a1->f0x44_16 = v3;
    if (v3 > a1->f0x30_64 - a1->f0x38_64) {
        sub_140f7dca0(a1, v3);
    }
    a1->f0x30_64 = a1->f0x30_64 - v3;
    memset(a1->f0x30_64, 0, v3) /* likely */;
    *(uint16_u *)(a1->f0x30_64 + 2) = (uint16_t)v2 - a2;
    *(uint16_u *)a1->f0x30_64 = a1->f0x44_16;
    v4 = a1->f0x38_64;
    v5 = v4 - ((uint64_t)a1->f0x40_32 << 3);
    while (v5 < v4) {
        v6 = (void *)(v5 + 8);
        *(uint16_u *)(*(uint16_u *)(v5 + 4) + a1->f0x30_64) = (uint16_t)v2 - *(uint16_u *)v5;
        v4 = a1->f0x38_64;
        v5 = (uint64_t)v6;
    }
    v7 = (struct s_140eec7f0_32 *)a1->f0x30_64;
    v8 = v4 - ((uint64_t)a1->f0x40_32 << 3);
    a1->f0x40_32 = 0;
    a1->f0x44_16 = 0;
    a1->f0x38_64 = v8;
    v9 = a1->f0x20_32;
    v10 = a1->f0x28_32;
    v11 = v7->f0x0_16;
    v12 = v9 - (uint32_t)(uint64_t)v7 + v10;
    if (a1->f0x51_8 == 0) {
        v13 = v12;
    } else {
        v14 = (void *)a1->f0x28_64;
        if ((uint64_t)v14 >= v8) {
            v13 = v12;
        } else {
            v15 = v14;
            for (;;) {
                v13 = *(uint32_u *)v14;
                v16 = v15 + (a1->f0x20_64 - v13);
                if (v11 == *(uint16_u *)v16) {
                    if ((uint32_t)memcmp(v16, v7, v11) /* likely */ == 0) {
                        a1->f0x30_64 = a1->f0x30_64 + (v12 - v2);
                        break;
                    }
                    v7 = (struct s_140eec7f0_32 *)a1->f0x30_64;
                }
                v14 = v14 + 4;
                if ((uint64_t)v14 >= v8) {
                    v13 = v12;
                    break;
                }
                v15 = (void *)a1->f0x28_64;
            }
        }
    }
    if ((uint32_t)v13 == v10 - a1->f0x30_32 + v9) {
        if (a1->f0x30_64 - v8 <= 3) {
            sub_140f7dca0(a1, 4);
        }
        *(uint32_u *)a1->f0x38_64 = v13;
        a1->f0x38_64 = a1->f0x38_64 + 4;
    }
    *(uint32_u *)(a1->f0x28_64 - v2 + a1->f0x20_64) = (uint32_t)v13 - v2;
    a1->f0x46_8 = 0;
    return v2;
}
