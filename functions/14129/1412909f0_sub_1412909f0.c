/* sub_1412909f0 @ 0x1412909f0
 * 218 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412909f5 __chkstk
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412909f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412909f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412909f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1412909f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412909f0_0) == 120, "");

struct s_1412909f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412909f0_32) == 116, "");

// 0x1412909f0 sub_1412909f0 (218 bytes)
// likely: the result (heuristic)
int32_t sub_1412909f0(struct s_1412909f0_0 *a1, void *a2, void *a3)
{
    struct s_1412909f0_32 *v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4, v7;

    __chkstk();
    v1 = (struct s_1412909f0_32 *)a1->f0x70_64;
    if (a2 != NULL) {
        v2 = a2 + 2;
        v3 = v2;
        v4 = 8;
        do {
            *(uint32_u *)((void *)v1 + (((uint64_t)v3 - (uint64_t)v2) & 0xfffffffffffffffc)) = ((((((uint32_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)v3) << 8) | *(uint8_t *)(v3 - 1)) << 8) | *(uint8_t *)(v3 - 2);
            v3 = v3 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (a3 != NULL) {
        v5 = a3 + 2;
        v6 = v5;
        v7 = 4;
        do {
            *(uint32_u *)((void *)v1 + (((uint64_t)v6 - (uint64_t)v5) & 0xfffffffffffffffc) + 32) = ((((((uint32_t)*(uint8_t *)(v6 + 1) << 8) | *(uint8_t *)v6) << 8) | *(uint8_t *)(v6 - 1)) << 8) | *(uint8_t *)(v6 - 2);
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v1->f0x70_32 = 0;
    return 1;
}
