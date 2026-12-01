/* sub_1400d7650 @ 0x1400d7650
 * 347 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d77b0
 * calls:
 *   0x1400d769b (indirect)
 *   0x1400d76e7 memcpy (import)
 *   0x1400d7739 sub_14038f5c0
 *   0x1400d7761 sub_140092130
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400d7650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d7650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1400d7650_32 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7650_0) == 72, "");

struct s_1400d7650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d7650_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7650_32) == 56, "");

// 0x1400d7650 sub_1400d7650 (347 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1400d7650(struct s_1400d7650_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1400d7650_32 *v2;
    uint64_t local_58;
    uint64_t local_50;

    local_50 = 0xfffffffffffffffe;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        a1->f0x40_64 = 0;
        VCALL(a1, 6)(a1, a1->f0x38_64, v1, 0, 1) /* likely */;
    }
    if (a3 == 0 || a2 == 0) {
        return 0;
    }
    v2 = (struct s_1400d7650_32 *)a1->f0x30_64;
    do {
        v3 = v2->f0x30_64;
        v4 = v2->f0x18_64 - v3;
        v5 = v4 < a3 ? v4 : a3;
        v6 = v2->f0x20_64 + v3;
        if (v6 != a2) {
            memcpy(v6, a2, v5) /* likely */;
            v3 = v2->f0x30_64;
        }
        v2->f0x30_64 = v3 + v5;
        if (v4 >= a3) break;
        v7 = a3 - v5;
        if (a1->f0x18_8 != 0) {
            v8 = a1->f0x20_64;
            if (v8 <= 0x3fff) {
                do {
                    v8 = v8 << 1;
                } while (v8 < v7 && v8 < 0x4000);
                a1->f0x20_64 = v8;
            }
        }
        v2 = (struct s_1400d7650_32 *)sub_14038f5c0(56) /* likely */;
        v9 = a1->f0x20_64;
        v10 = v9 < v7 ? v7 : v9;
        v2->f0x10_64 = 0xffffffffffffffff;
        v2->f0x18_64 = v10;
        if (v10 == 0) {
            v11 = 0;
        } else {
            local_58 = (uint64_t)v2;
            v11 = sub_140092130(v10) /* likely */;
        }
        v2->f0x20_64 = v11;
        v2->f0x0_64 = 0;
        *(uint128_u *)((void *)v2 + 40) = 0;
        *(ptr_u *)a1->f0x30_64 = v2;
        a1->f0x30_64 = (uint64_t)v2;
        if (a3 == v5) break;
        a2 = a2 + v5;
        a3 = v7;
    } while (a2 != 0);
    return 0;
}
