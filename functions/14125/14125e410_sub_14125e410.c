/* sub_14125e410 @ 0x14125e410
 * 125 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e415 __chkstk
 *   0x14125e46d sub_14000b770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125e410(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125e410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e410_0) == 40, "");

struct s_14125e410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e410_1) == 40, "");

// 0x14125e410 sub_14125e410 (125 bytes)
// likely: the result (heuristic)
int32_t sub_14125e410(struct s_14125e410_0 *a1, struct s_14125e410_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    bool v5;

    __chkstk();
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = (void *)a2->f0x20_64;
    if (v2 == NULL) {
        return 0xfffffffe;
    }
    v3 = *(uint32_u *)a1->f0x8_64;
    if (v3 == 1034 || v3 == 1087) {
        v4 = 32;
    } else {
        v4 = (uint64_t)(v3 != 1035) + 56;
    }
    v5 = (uint32_t)sub_14000b770(v1 + 20, v2 + 20, v4) == 0;
    return v5;
}
