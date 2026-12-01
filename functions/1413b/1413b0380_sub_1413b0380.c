/* sub_1413b0380 @ 0x1413b0380
 * 207 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b03ac sub_1413759f0
 *   0x1413b03de (indirect)
 *   0x1413b042a (indirect)
 *   0x1413b043a sub_1413b09a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b0380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b0380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0380_1) == 16, "");

struct s_1413b0380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413b0380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0380_0) == 16, "");

struct s_1413b0380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0380_32) == 40, "");

// 0x1413b0380 sub_1413b0380 (207 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1413b0380(struct s_1413b0380_0 *a1, struct s_1413b0380_1 *a2, uint64_t a3)
{
    struct s_1413b0380_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1413759f0(a2, local_38, 58);
    v1 = (struct s_1413b0380_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        local_28 = (uint64_t)v1;
        local_20 = (uint64_t)local_38;
        local_18 = (uint64_t)a1 + 24;
        v3 = (void *)VCALL(v2, 1)(v2, &local_28, 58) /* likely */;
    }
    v4 = a2->f0x8_64;
    v5 = local_30 + 1;
    v6 = v4 < v5 ? v4 : v5;
    *(uint64_u *)local_48 = a2->f0x0_64 + v6;
    *(uint64_u *)&local_48[8] = v4 - v6;
    *(uint128_u *)local_48 = *(uint128_u *)local_48;
    if (v3 != NULL) {
        if (v4 != v6) {
            VCALL(v3, 2)(v3, local_48, v6) /* likely */;
        }
        sub_1413b09a0(a1->f0x8_64, a1, v3, 1);
    }
    return;
}
