/* sub_1416e2580 @ 0x1416e2580
 * 431 bytes, 33 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e25c6 (indirect)
 *   0x1416e25f2 (indirect)
 *   0x1416e261e (indirect)
 *   0x1416e264a (indirect)
 *   0x1416e2676 (indirect)
 *   0x1416e26a2 (indirect)
 *   0x1416e26ce (indirect)
 *   0x1416e26fa (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416e2580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e2580_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2580_0) == 76, "");

struct s_1416e2580_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2580_1) == 76, "");

// 0x1416e2580 sub_1416e2580 (431 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e2580(struct s_1416e2580_0 *a1, struct s_1416e2580_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x4_32 = a1->f0x4_32;
    a2->f0x48_8 = a1->f0x48_8;
    a2->f0x49_8 = a1->f0x49_8;
    a2->f0x4a_8 = a1->f0x4a_8;
    v1 = a1->f0x4b_8;
    a2->f0x4b_8 = v1;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        a2->f0x8_64 = 0;
        v3 = v1;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2) /* likely */;
        a2->f0x8_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v4 = a1->f0x10_64;
    if (v4 == 0) {
        a2->f0x10_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v4) /* likely */;
        a2->f0x10_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v5 = a1->f0x18_64;
    if (v5 == 0) {
        a2->f0x18_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v5) /* likely */;
        a2->f0x18_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v6 = a1->f0x20_64;
    if (v6 == 0) {
        a2->f0x20_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v6) /* likely */;
        a2->f0x20_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v7 = a1->f0x28_64;
    if (v7 == 0) {
        a2->f0x28_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v7) /* likely */;
        a2->f0x28_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v8 = a1->f0x30_64;
    if (v8 == 0) {
        a2->f0x30_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
        a2->f0x30_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v9 = a1->f0x38_64;
    if (v9 == 0) {
        a2->f0x38_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v9) /* likely */;
        a2->f0x38_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    v10 = a1->f0x40_64;
    if (v10 == 0) {
        a2->f0x40_64 = 0;
    } else {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v10) /* likely */;
        a2->f0x40_64 = v3;
        if (v3 == 0) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
