/* sub_14059b7f0 @ 0x14059b7f0
 * 145 bytes, 14 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b832 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142385380 g_142385380 read|write 4
 *   0x1424f7bc8 g_1424f7bc8 read 8
 * interface:
 *   signature: void sub_14059b7f0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059b7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14059b7f0_33 * */
    uint64_t f0x8_64; /* struct s_14059b7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b7f0_32) == 16, "");

struct s_14059b7f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14059b7f0_34 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b7f0_33) == 36, "");

struct s_14059b7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b7f0_34) == 24, "");

// 0x14059b7f0 sub_14059b7f0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_14059b7f0(void)
{
    struct s_14059b7f0_32 *v1;
    struct s_14059b7f0_33 *v2;
    struct s_14059b7f0_34 *v3;
    void *v4;

    if (*(uint32_u *)&g_142385380 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f7bc8;
    if (v1 == NULL) {
        *(uint32_u *)&g_142385380 = 0;
        return;
    }
    do {
        v2 = (struct s_14059b7f0_33 *)v1->f0x0_64;
        v1 = (struct s_14059b7f0_32 *)v1->f0x8_64;
        if (v2 == NULL) continue;
        VCALL(v2, 0)(v2) /* likely */;
        if (v2->f0x20_32 == 0) continue;
        v3 = (struct s_14059b7f0_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            v3->f0x10_64 = v2->f0x18_64;
        }
        v4 = (void *)v2->f0x18_64;
        if (v4 != NULL) {
            *(uint64_u *)v4 = v2->f0x10_64;
        }
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
    } while (v1 != NULL);
    *(uint32_u *)&g_142385380 = 0;
    return;
}
