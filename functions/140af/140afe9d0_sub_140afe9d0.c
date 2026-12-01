/* sub_140afe9d0 @ 0x140afe9d0
 * 125 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afea24 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140afe9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afe9d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afe9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe9d0_0) == 652, "");

struct s_140afe9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140afe9d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe9d0_32) == 16, "");

struct s_140afe9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe9d0_33) == 104, "");

// 0x140afe9d0 sub_140afe9d0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140afe9d0(struct s_140afe9d0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_140afe9d0_32 *v3;
    struct s_140afe9d0_33 *v4;

    if ((int32_t)a1->f0x288_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x280_64);
        if (v3 == NULL) goto continue_b6;
        v4 = (struct s_140afe9d0_33 *)v3->f0x8_64;
        if (v4 != NULL && v4->f0x60_64 == a2) {
            VCALL(v3, 36)(v3, 0) /* likely */;
        }
    continue_b6:
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x288_32);
    return;
}
