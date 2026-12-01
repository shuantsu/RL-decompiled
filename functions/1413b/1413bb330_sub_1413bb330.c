/* sub_1413bb330 @ 0x1413bb330
 * 122 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb350 EnterCriticalSection (import)
 *   0x1413bb38b LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413bb330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413bb330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bb330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb330_0) == 64, "");

struct s_1413bb330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb330_32) == 144, "");

// 0x1413bb330 sub_1413bb330 (122 bytes)
// likely: the result (heuristic)
int8_t sub_1413bb330(struct s_1413bb330_0 *a1, void *a2)
{
    uint64_t v1, v3, v6;
    struct s_1413bb330_32 *v2;
    uint8_t v4;
    void *v5;

    v1 = a1->f0x38_64 + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1413bb330_32 *)a1->f0x38_64;
    v3 = v2->f0x88_64;
    if (v3 == 0) {
        v4 = 0;
        LeaveCriticalSection(v1, __noarg, v3) /* likely */;
        return v4;
    }
    v5 = (void *)v2->f0x80_64;
    v6 = 0;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        v6 = v6 + 1;
        if (v6 >= v3) {
            v4 = 0;
            LeaveCriticalSection(v1, __noarg, v3) /* likely */;
            return v4;
        }
        v5 = v5 + 8;
    }
    v4 = 1;
    LeaveCriticalSection(v1, __noarg, v3) /* likely */;
    return v4;
}
