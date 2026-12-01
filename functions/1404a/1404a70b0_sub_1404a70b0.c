/* sub_1404a70b0 @ 0x1404a70b0
 * 391 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a7173 (indirect)
 *   0x1404a7227 sub_1404a5cd0
 * tail calls:
 *   sub_1404a6920
 *   sub_1404a6240
 *   sub_1404a54e0
 * structure: 12 ifs, 1 switches, 0 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a70b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a70b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a70b0_0) == 64, "");

struct s_1404a70b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a70b0_1) == 16, "");

// 0x1404a70b0 sub_1404a70b0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1404a70b0(struct s_1404a70b0_0 *a1, struct s_1404a70b0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v6, v8;

    v1 = (void *)a2->f0x0_64;
    v2 = (int32_t)*(int8_t *)v1 - 34;
    if (v2 > 89) {
        sub_1404a5cd0(a1, a2, a3);
        return;
    }
    v3 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((int64_t)(int32_t)v2 + 5373588052) << 2) + 0x1404a7238) + 0x140000000;
    switch ((int64_t)(int32_t)v2) {
    case 0:
        sub_1404a6920(a1, a2, a3, 0); return;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 77: case 78: case 79: case 80: case 81: case 83: case 84: case 85: case 86: case 87: case 88:
        sub_1404a5cd0(a1, a2, a3);
        return;
    case 57:
        sub_1404a54e0(a1, a2, a3); return;
    case 68:
        v4 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 97) goto L_b6;
        v4 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 108) goto L_b6;
        v4 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 115) goto L_b6;
        v4 = v1 + 4;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 101) goto L_b6;
        v5 = v1 + 5;
        v6 = 0;
        break;
    case 76:
        v4 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 117) goto L_b6;
        v4 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 108) goto L_b6;
        v4 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 108) goto L_b6;
        a2->f0x0_64 = (uint64_t)v1 + 4;
        return;
    case 82:
        v4 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 114) goto L_b6;
        v4 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 117) goto L_b6;
        v4 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v4;
        if (*(uint8_t *)v4 != 101) goto L_b6;
        v5 = v1 + 4;
        v6 = 1;
        break;
    case 89:
        sub_1404a6240(a1, a2, a3); return;
    default:
        __unreachable();
    }
    a2->f0x0_64 = (uint64_t)v5;
    v7 = *(ptr_u *)a3;
    if ((uint32_t)VCALL(v7, 0)(v7, v6, a3, v3) /* likely */ != 0) {
        return;
    }
    v8 = a2->f0x0_64 - a2->f0x8_64;
    a1->f0x30_32 = 16;
    a1->f0x38_64 = v8;
    return;
L_b6:
    v9 = v4 - a2->f0x8_64;
    a1->f0x30_32 = 3;
    a1->f0x38_64 = (uint64_t)v9;
    return;
}
