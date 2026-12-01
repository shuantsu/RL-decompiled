/* sub_1414e1470 @ 0x1414e1470
 * 261 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e148f (indirect)
 *   0x1414e14e0 (indirect)
 *   0x1414e14ff (indirect)
 *   0x1414e1510 (indirect)
 *   0x1414e1539 sub_1414e7120
 *   0x1414e1565 sub_1413d3c00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021430 "CallFrame('%d') - unknown frame"
 * interface:
 *   signature: void sub_1414e1470(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e1470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e1470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1470_0) == 40, "");

struct s_1414e1470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414e1470_33 * */
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1470_32) == 280, "");

struct s_1414e1470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1470_33) == 300, "");

// 0x1414e1470 sub_1414e1470 (261 bytes)
// likely: that there is no result (heuristic)
void sub_1414e1470(struct s_1414e1470_0 *a1, uint32_t a2)
{
    struct s_1414e1470_32 *v1;
    struct s_1414e1470_33 *v2;
    uint32_t v3, v4, v8;
    void *v5, *v7;
    uint64_t v6;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 == -1) {
        sub_1413d3c00(a1->f0x20_64 + 24, "CallFrame('%d') - unknown frame", a2) /* likely */;
        return;
    }
    v1 = (struct s_1414e1470_32 *)a1->f0x20_64;
    if (a2 >= (uint32_t)VCALL(v1, 112)(v1) /* likely */) {
        sub_1413d3c00(a1->f0x20_64 + 24, "CallFrame('%d') - unknown frame", a2) /* likely */;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x20_64 + 32);
    v3 = v2->f0x120_32;
    v4 = v2->f0x128_32 + 1;
    v2->f0x128_32 = v4;
    v2->f0x120_32 = v4;
    v5 = *(ptr_u *)(a1->f0x20_64 + 272);
    VCALL(v5, 11)(v5, &local_18, a2) /* likely */;
    if (local_10 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(local_18 + (v6 << 3));
            if ((uint8_t)VCALL(v7, 4)(v7) /* likely */ != 0) {
                VCALL(v7, 1)(v7, a1->f0x20_64) /* likely */;
            }
            v8 = (uint32_t)v6 + 1;
            v6 = v8;
        } while (v8 < local_10);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 32) + 288) = v3;
    sub_1414e7120(*(uint64_u *)(a1->f0x20_64 + 32), v4);
    return;
}
