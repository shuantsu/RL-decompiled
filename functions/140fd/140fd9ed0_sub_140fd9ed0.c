/* sub_140fd9ed0 @ 0x140fd9ed0
 * 167 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9f2d sub_1410373b0
 *   0x140fd9f3d sub_14103fab0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: void sub_140fd9ed0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9ed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ed0_2) == 96, "");

struct s_140fd9ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fd9ed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ed0_32) == 120, "");

struct s_140fd9ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9ed0_33) == 36, "");

// 0x140fd9ed0 sub_140fd9ed0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9ed0(uint32_t a1, uint32_t a2, struct s_140fd9ed0_2 *a3)
{
    void *v1;
    struct s_140fd9ed0_32 *v2;
    struct s_140fd9ed0_33 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1425185a8;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        v3 = (struct s_140fd9ed0_33 *)v2->f0x70_64;
        if (v3 != NULL) {
            v3 = (struct s_140fd9ed0_33 *)(uint64_t)v3->f0x20_32;
        }
        if ((uint32_t)(uint64_t)v3 != a1) goto continue_b8;
        if (a3 != NULL) {
            v4 = sub_1410373b0((void *)v2 + 112);
            if (v4 != a3->f0x58_64) goto continue_b8;
        }
        sub_14103fab0(v2, a2);
    continue_b8:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != *(uint64_u *)&g_1425185a8 + ((uint64_t)*(uint32_u *)&g_1425185b0 << 3));
    return;
}
