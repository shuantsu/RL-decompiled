/* sub_140fdc330 @ 0x140fdc330
 * 140 bytes, 16 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdc35d sub_140fa0810
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517fe8 g_142517fe8 read 8
 * interface:
 *   signature: void sub_140fdc330(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc330_1) == 28, "");

struct s_140fdc330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdc330_33 * */
    uint64_t f0x10_64; /* struct s_140fdc330_32 * */
    uint8_t _pad_0x18[100];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc330_32) == 128, "");

struct s_140fdc330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fdc330_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc330_33) == 24, "");

struct s_140fdc330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc330_34) == 220, "");

// 0x140fdc330 sub_140fdc330 (140 bytes)
// likely: that there is no result (heuristic)
void sub_140fdc330(uint64_t a1, struct s_140fdc330_1 *a2)
{
    struct s_140fdc330_32 *v1;
    struct s_140fdc330_34 *v2;
    void *v3, *v4, *v5, *v6;
    uint64_t v7, v8;

    v1 = *(ptr_u *)&g_142517fe8;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = *(ptr_u *)(v1->f0x8_64 + 16);
        if (v2 == NULL) {
            v2 = (struct s_140fdc330_34 *)sub_140fa0810();
        }
        v3 = (void *)a2->f0x10_64;
        v4 = (void *)v2->f0xd0_64;
        v5 = v3 + ((uint64_t)a2->f0x18_32 << 3);
        if (v3 == v5) goto continue_b14;
        v6 = v4 + ((uint64_t)v2->f0xd8_32 << 3);
        while (v4 != v6) {
            v7 = *(uint64_u *)v4;
            v8 = *(uint64_u *)v3;
            if (v8 == v7) {
                v1->f0x7c_32 = v1->f0x7c_32 | 1;
                break;
            }
            if (v8 >= v7) {
                v4 = v4 + 8;
            } else {
                v3 = v3 + 8;
            }
            if (v3 == v5) break;
        }
    continue_b14:
        v1 = (struct s_140fdc330_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
