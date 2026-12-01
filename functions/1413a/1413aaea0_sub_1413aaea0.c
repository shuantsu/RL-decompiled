/* sub_1413aaea0 @ 0x1413aaea0
 * 191 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aaed0 sub_14144c0e0
 *   0x1413aaf08 (indirect)
 *   0x1413aaf54 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413aaea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aaea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413aaea0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aaea0_0) == 48, "");

struct s_1413aaea0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aaea0_32) == 8, "");

// 0x1413aaea0 sub_1413aaea0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1413aaea0(struct s_1413aaea0_0 *a1, void *a2)
{
    struct s_1413aaea0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint64_t)a1 == 0xffffffffffffffc8) {
        v1 = NULL;
    } else {
        v1 = (struct s_1413aaea0_32 *)sub_14144c0e0((void *)a1 + 56, a2, 4096, 4096, 8192);
    }
    a1->f0x8_64 = (uint64_t)v1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v2 = (void *)v1->f0x0_64;
    VCALL(v2, 3)(v2, &local_48) /* likely */;
    v3 = local_40;
    a1->f0x10_64 = local_30;
    a1->f0x18_64 = local_28;
    v4 = local_48;
    a1->f0x20_64 = v4 == 0 ? 1 : v4;
    a1->f0x28_64 = v3 == 0 ? 0x8000000000000000 : v3;
    return;
}
