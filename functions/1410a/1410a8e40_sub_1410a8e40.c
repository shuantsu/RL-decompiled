/* sub_1410a8e40 @ 0x1410a8e40
 * 288 bytes, 21 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8e77 (indirect)
 *   0x1410a8e9d EnterCriticalSection (import)
 *   0x1410a8eae LeaveCriticalSection (import)
 *   0x1410a8ec9 (indirect)
 *   0x1410a8edc (indirect)
 *   0x1410a8f4b sub_1410ab490
 * tail calls:
 *   sub_1410ab4d0
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a8e40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a8e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1410ab490_0 * */
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[47];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[30];
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a8e40_0) == 235, "");

struct s_1410ab490_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a8e40 sub_1410a8e40 (288 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8e40(struct s_1410a8e40_0 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1, *v3, *v6;
    uint64_t v2;
    uint8_t v4, v5, v7;
    uint32_t v8;
    struct s_1410ab490_0 *v9, *v10;

    if (a1->f0xb8_32 == 0) {
        v1 = (void *)a1->f0x28_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v1;
        }
        rax = VCALL(a1, 14)(a1) /* likely */;
        if (rax >= v2) {
            a1->f0x84_8 = 1;
            v3 = (void *)a1 + 133;
            v4 = 0;
            goto L_b8;
        }
    }
    v5 = a1->f0xea_8;
    a1->f0x84_8 = 0;
    if (v5 == 0) {
        v3 = (void *)a1 + 133;
        v4 = 0;
    } else if (a1->f0x85_8 != 0) {
        v3 = (void *)a1 + 133;
        v4 = 0;
    } else {
        v4 = 1;
        v3 = (void *)a1 + 133;
    }
L_b8:
    v6 = (void *)a1 + 48;
    a1->f0x88_8 = v4;
    EnterCriticalSection(v6) /* likely */;
    v7 = a1->f0x88_8;
    LeaveCriticalSection(v6) /* likely */;
    if (v7 != 0) {
        v8 = a1->f0xc8_32;
        if (v8 < (uint32_t)VCALL(a1, 9)(a1) /* likely */) goto L_b12;
    }
    if (*(uint8_t *)v3 != 0) {
        if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) goto L_b12;
    }
    if (a1->f0x86_8 != 0) {
        v9 = (struct s_1410ab490_0 *)a1->f0x60_64;
        a1->f0x86_8 = 0;
        sub_1410ab490(v9);
    }
    return;
L_b12:
    if (a1->f0x86_8 != 0) {
        return;
    }
    v10 = (struct s_1410ab490_0 *)a1->f0x60_64;
    a1->f0x86_8 = 1;
    sub_1410ab4d0(v10); return;
}
