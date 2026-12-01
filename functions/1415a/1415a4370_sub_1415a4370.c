/* sub_1415a4370 @ 0x1415a4370
 * 108 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a43a4 sub_14135f720
 *   0x1415a43af (indirect)
 *   0x1415a43bb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415a4370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a4370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a4370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4370_0) == 104, "");

struct s_1415a4370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a4370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4370_32) == 104, "");

struct s_1415a4370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4370_33) == 12, "");

// 0x1415a4370 sub_1415a4370 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1415a4370(struct s_1415a4370_0 *a1, void *a2)
{
    struct s_1415a4370_32 *v1;
    struct s_1415a4370_33 *v2, *v3;
    void *v4;
    int32_t v5;

    v1 = (struct s_1415a4370_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return 0;
    }
    v2 = (struct s_1415a4370_33 *)v1->f0x60_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_1415a4370_33 *)v1->f0x60_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = (void *)VCALL(v3, 67)(v3) /* likely */;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(v4, 6)(v4) /* likely */));
    *(uint32_u *)a2 = v5;
    return v5;
}
