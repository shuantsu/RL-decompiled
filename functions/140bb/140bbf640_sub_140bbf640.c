/* sub_140bbf640 @ 0x140bbf640
 * 160 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf671 sub_140307700
 *   0x140bbf685 sub_140307700
 *   0x140bbf6ba sub_140bbf6e0
 *   0x140bbf6c5 sub_140bcb440
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bbf640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf640_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bbf640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf640_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf640_0) == 16, "");

struct s_140bbf640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf640_32) == 228, "");

struct s_140bbf6e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbf640 sub_140bbf640 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140bbf640(struct s_140bbf640_0 *a1, struct s_140bbf6e0_2 *a2)
{
    struct s_140bbf640_32 *v1;
    uint64_t v2, v5;
    void *v3;
    struct s_140bbf6e0_1 *v4;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_140bbf640_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v2 == 0 || a2 == NULL) {
        return;
    }
    v3 = (void *)v1 + 104;
    v4 = (struct s_140bbf6e0_1 *)sub_140307700(v3, v2);
    if (v4 != NULL) {
        v5 = sub_140307700(v3, a2);
        if (v5 != (uint64_t)v4 && v5 == 0) {
            local_28 = (uint64_t)v1 + 200;
            local_20 = v1->f0xe0_32;
            local_18 = (uint64_t)v1;
            sub_140bbf6e0(v1, v4, a2, &local_28);
            sub_140bcb440(local_18);
        }
    }
    return;
}
