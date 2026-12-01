/* sub_14030cbb0 @ 0x14030cbb0
 * 273 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030cc34 sub_140301ba0
 *   0x14030cc53 (indirect)
 *   0x14030cc68 sub_14030d9a0
 *   0x14030cc7b sub_14030d9a0
 *   0x14030cc8e sub_14030d9a0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030cbb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030cbb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030cbb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030cbb0_2) == 88, "");

struct s_14030cbb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030cbb0_1) == 12, "");

struct s_14030cbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14030cbb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030cbb0_32) == 136, "");

// 0x14030cbb0 sub_14030cbb0 (273 bytes)
// likely: that there is no result (heuristic)
void sub_14030cbb0(void *a1, struct s_14030cbb0_1 *a2, struct s_14030cbb0_2 *a3)
{
    uint64_t v1, v3;
    int32_t v2, v8;
    void *v4, *v6, *v7;
    struct s_14030cbb0_32 *v5;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x0_64 + v1;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = (struct s_14030cbb0_32 *)a3->f0x50_64;
            if (v5 == NULL) goto continue_b13;
            while (v5 != v4) {
                v5 = (struct s_14030cbb0_32 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b13;
            }
        }
        v6 = (void *)(v3 + 8);
        sub_140301ba0(__noarg, a1 + 328, v6, a3);
        if ((*(uint8_t *)(v3 + 40) & 1) == 0 || *(uint64_u *)(v3 + 16) == 0) goto continue_b13;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b13;
        if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) {
            sub_14030d9a0(a1, v6, a1 + 232);
            sub_14030d9a0(a1, v6, a1 + 248);
            sub_14030d9a0(a1, v6, a1 + 264);
        }
    continue_b13:
        v8 = v2 + 1;
        v1 = v1 + 48;
        v2 = v8;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
