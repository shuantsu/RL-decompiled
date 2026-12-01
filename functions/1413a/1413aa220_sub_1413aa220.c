/* sub_1413aa220 @ 0x1413aa220
 * 212 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa262 sub_1413aa220
 *   0x1413aa2c1 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aa220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aa220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413aa220_1 * */
    uint64_t f0x10_64; /* struct s_1413aa220_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1413aa220_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa220_1) == 64, "");

struct s_1413aa220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa220_32) == 48, "");

// 0x1413aa220 sub_1413aa220 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1413aa220(void *a1, struct s_1413aa220_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_1413aa220_1 *v2;
    uint64_t v4, v5, v6;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    do {
        sub_1413aa220(a1, a2->f0x30_64, a3, a4, v1) /* likely */;
        v2 = a2;
        do {
            v3 = v2->f0x18_32;
            v4 = ((uint64_t)v2 + 4095) & 0xfffffffffffff000;
            if (v3 < 65) {
                v5 = v3;
            } else {
                v5 = v2->f0x20_64;
            }
            v6 = ((v5 << (a4 & 0x3f)) + (uint64_t)v2) & 0xfffffffffffff000;
            if (v4 + 4096 <= v6) {
                VCALL(a3, 1)(a3, v1, *(uint64_u *)(v2->f0x10_64 + 40), v4, v6 - v4) /* likely */;
            }
            v2 = (struct s_1413aa220_1 *)v2->f0x8_64;
        } while (v2 != a2);
        a2 = (struct s_1413aa220_1 *)a2->f0x38_64;
    } while (a2 != NULL);
    return;
}
