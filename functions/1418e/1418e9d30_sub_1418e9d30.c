/* sub_1418e9d30 @ 0x1418e9d30
 * 310 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e9d85 sub_141747170
 *   0x1418e9da2 (indirect)
 *   0x1418e9dad sub_141747170
 *   0x1418e9dc6 (indirect)
 *   0x1418e9de9 memcpy (import)
 *   0x1418e9e03 memcpy (import)
 *   0x1418e9e0f sub_141747170
 *   0x1418e9e1e (indirect)
 *   0x1418e9e31 sub_141747170
 *   0x1418e9e40 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418e9d30(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418e96b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1418e9d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9d30_0) == 32, "");

// 0x1418e9d30 sub_1418e9d30 (310 bytes)
// likely: the result (heuristic)
int8_t sub_1418e9d30(struct s_1418e9d30_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2;
    void *v4, *v6, *v10, *v11;
    uint64_t v5, v7, v8, v9;

    v1 = a1->f0xe_16;
    if (a1->f0xc_16 != v1) {
        return 1;
    }
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 1;
        v3 = v2 > 0xffff ? 0xffff : v2;
    } else {
        v3 = 4;
    }
    a1->f0xe_16 = v3;
    v4 = (void *)sub_141747170();
    v5 = VCALL(v4, 0)(v4, (uint64_t)a1->f0xe_16 * 24, 59) /* likely */;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)sub_141747170();
    v7 = VCALL(v6, 0)(v6, (uint64_t)a1->f0xe_16 << 3, 60) /* likely */;
    if (v7 == 0) {
        return 0;
    }
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        memcpy(v5, v8, (uint64_t)a1->f0xc_16 * 24) /* likely */;
    }
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        memcpy(v7, v9, (uint64_t)a1->f0xc_16 << 3) /* likely */;
    }
    if (a1->f0x10_64 != 0) {
        v10 = (void *)sub_141747170();
        VCALL(v10, 3)(v10, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v11 = (void *)sub_141747170();
        VCALL(v11, 3)(v11, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = v5;
    a1->f0x18_64 = v7;
    return 1;
}
