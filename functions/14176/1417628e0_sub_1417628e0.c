/* sub_1417628e0 @ 0x1417628e0
 * 172 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417628fe sub_141747170
 *   0x141762912 (indirect)
 *   0x14176293e sub_141747170
 *   0x141762952 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417628e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417628e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_1417628e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417628e0_1) == 24, "");

struct s_1417628e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417628e0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417628e0_32) == 24, "");

// 0x1417628e0 sub_1417628e0 (172 bytes)
// likely: the result (heuristic)
int8_t sub_1417628e0(void *a1, struct s_1417628e0_1 *a2, uint32_t a3)
{
    void *v1, *v5;
    struct s_1417628e0_32 *v2, *v6;
    bool v3;
    uint32_t v4;

    v1 = (void *)sub_141747170();
    v2 = (struct s_1417628e0_32 *)VCALL(v1, 0)(v1, 24, 36) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x0_64 = 0;
    v2->f0x10_64 = 0;
    v3 = a2 == NULL;
    if (v3) {
        v4 = a3;
    } else {
        v4 = a2->f0xc_32 << 1;
    }
    v2->f0xc_32 = v4;
    v5 = (void *)sub_141747170();
    v6 = (struct s_1417628e0_32 *)VCALL(v5, 0)(v5, v2->f0xc_32, 65) /* likely */;
    v2->f0x0_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v2->f0x8_32 = 0;
        *(ptr_u *)a1 = v2;
        if (!v3) {
            a2->f0x10_64 = (uint64_t)v2;
        }
        return 1;
    }
    v2 = v6;
    return 0;
}
