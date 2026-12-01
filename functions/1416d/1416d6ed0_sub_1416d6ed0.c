/* sub_1416d6ed0 @ 0x1416d6ed0
 * 379 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d6f48 (indirect)
 *   0x1416d6f7e (indirect)
 *   0x1416d6fb4 (indirect)
 *   0x1416d6fe7 (indirect)
 *   0x1416d702b sub_1416d6210
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f928 "ATTLIST"
 *   0x14205f940 "ELEMENT"
 *   0x14205f95c "ENTITY"
 *   0x14205f9c0 "NOTATION"
 * interface:
 *   signature: i32@rax sub_1416d6ed0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d6ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6ed0_0) == 8, "");

struct s_1416d6ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6ed0_32) == 140, "");

// 0x1416d6ed0 sub_1416d6ed0 (379 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d6ed0(struct s_1416d6ed0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d6ed0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1416d6ed0_32 *)a5;
    v2 = a2 + 4;
    if (v2 > 32) {
        v3 = sub_1416d6210(a1, (uint32_t)a2);
        return v3;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 19:
        return 0;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 18: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 31:
        break;
    case 15:
        return 55;
    case 17:
        return 56;
    case 20:
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)(v1->f0x88_32 << 1) + a3, a4, "ENTITY") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d6a80;
            return 11;
        }
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)(v1->f0x88_32 << 1) + a3, a4, "ATTLIST") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d5e30;
            return 33;
        }
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)(v1->f0x88_32 << 1) + a3, a4, "ELEMENT") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d6550;
            return 39;
        }
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, (int32_t)(v1->f0x88_32 << 1) + a3, a4, "NOTATION") /* likely */ != 0) {
            a1->f0x0_64 = (uint64_t)sub_1416d7090;
            return 17;
        }
        break;
    case 30:
        a1->f0x0_64 = (uint64_t)sub_1416d6520;
        return 3;
    case 32:
        return 60;
    default:
        __unreachable();
    }
    v3 = sub_1416d6210(a1, (uint32_t)a2);
    return v3;
}
