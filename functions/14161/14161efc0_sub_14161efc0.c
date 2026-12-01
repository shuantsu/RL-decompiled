/* sub_14161efc0 @ 0x14161efc0
 * 81 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161eff7 sub_14160f390
 *   0x14161f007 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14161efc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161efc0_32) == 28, "");

struct s_14161efc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161efc0_33) == 28, "");

// 0x14161efc0 sub_14161efc0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14161efc0(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    struct s_14161efc0_32 *v2;
    struct s_14161efc0_33 *v3;
    uint32_t v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = (uint64_t)a3;
    v1 = a1 + 48;
    local_28 = a4 == 2;
    v2 = *(ptr_u *)a2;
    local_20 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    local_18 = (uint64_t)&local_28;
    sub_14160f390(v1, v1, &local_18);
    v3 = (struct s_14161efc0_33 *)local_20;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
