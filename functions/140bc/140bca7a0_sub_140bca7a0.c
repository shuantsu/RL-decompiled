/* sub_140bca7a0 @ 0x140bca7a0
 * 83 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bca7dd sub_140bc0430
 *   0x140bca7e8 sub_140bcb440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140bca7a0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bca7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc0430_1 * */
    uint8_t _pad_0x68[120];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint64_t f0x100_64; /* struct s_140bca7a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca7a0_32) == 264, "");

struct s_140bca7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca7a0_33) == 104, "");

struct s_140bc0430_1; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bca7a0 sub_140bca7a0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140bca7a0(void *a1, float a2)
{
    struct s_140bca7a0_32 *v1;
    struct s_140bca7a0_33 *v2;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_140bca7a0_33 *)v1->f0x100_64;
    v2->f0x60_32 = as_u32(a2);
    v2->f0x64_32 = 0x3f800000;
    local_28 = (uint64_t)v1 + 200;
    local_20 = v1->f0xe0_32;
    local_18 = (uint64_t)v1;
    sub_140bc0430(v1, v1->f0x60_64, v2, &local_28);
    sub_140bcb440(local_18);
    return;
}
