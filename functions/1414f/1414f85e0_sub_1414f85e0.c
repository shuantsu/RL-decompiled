/* sub_1414f85e0 @ 0x1414f85e0
 * 304 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f8646 (indirect)
 *   0x1414f8653 sub_1414e77a0
 *   0x1414f86b6 (indirect)
 *   0x1414f86c4 sub_1414e77a0
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * interface:
 *   signature: v128@xmm0 sub_1414f85e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f85e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_1414f85e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f85e0_0) == 80, "");

struct s_1414f85e0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f85e0_3) == 16, "");

struct s_1414f85e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f85e0_32) == 32, "");

struct s_1414f85e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f85e0_33) == 8, "");

// 0x1414f85e0 sub_1414f85e0 (304 bytes)
// likely: the result (heuristic)
uint128_t sub_1414f85e0(struct s_1414f85e0_0 *a1, uint64_t a2, void *a3, struct s_1414f85e0_3 *a4)
{
    struct s_1414f85e0_32 *v1;
    void *v2, *v5, *v8;
    uint64_t v3, v4;
    uint32_t v6;
    double v7, v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f85e0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return VCALL(a1, 11)(a1, a2 + 232, a3, a4) /* likely */;
    }
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("width" + v3)) goto continue_1414f8633;
        v4 = 0;
        do {
            if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("height" + v4)) {
                return VCALL(a1, 11)(a1, a2 + 232, a3, a4) /* likely */;
            }
            v4 = v4 + 1;
        } while (v4 != 7);
        v5 = (void *)v1->f0x18_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(VCALL(v5, 5)(v5, shadow_0, a3, v2) /* likely */ + 4);
        }
        if (a4->f0x0_8 < 5) break;
        sub_1414e77a0(a4);
        a4->f0x0_8 = 3;
        v7 = (double)(int64_t)(uint64_t)v6;
        a4->f0x8_f64 = v7;
        return (uint128_t)as_u64(v7);
    continue_1414f8633:
        if (v3 == 5) {
            v8 = (void *)v1->f0x18_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)VCALL(v8, 5)(v8, shadow_0, a3, v2) /* likely */;
            }
            if (a4->f0x0_8 < 5) break;
            sub_1414e77a0(a4);
            break;
        }
        v3 = v3 + 1;
    }
    a4->f0x0_8 = 3;
    v9 = (double)(int64_t)(uint64_t)v6;
    a4->f0x8_f64 = v9;
    return (uint128_t)as_u64(v9);
}
