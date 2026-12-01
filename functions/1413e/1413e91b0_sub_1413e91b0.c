/* sub_1413e91b0 @ 0x1413e91b0
 * 168 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9207 sub_14135f720
 *   0x1413e9240 (indirect)
 *   0x1413e9249 sub_14135f720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e91b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e91b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413e91b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e91b0_0) == 296, "");

struct s_1413e91b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e91b0_32) == 32, "");

struct s_1413e91b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e91b0_33) == 12, "");

struct s_1413e91b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e91b0_34) == 32, "");

// 0x1413e91b0 sub_1413e91b0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1413e91b0(struct s_1413e91b0_0 *a1, void *a2)
{
    struct s_1413e91b0_32 *v1;
    uint64_t v2, v3;
    struct s_1413e91b0_33 *v4;
    struct s_1413e91b0_34 *v5;
    void *v6;

    v1 = (struct s_1413e91b0_32 *)a1->f0x120_64;
    if (v1 == NULL || a2 == NULL || v1->f0x18_64 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v1->f0x10_64 + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        v5 = *(ptr_u *)v3;
        if (v5->f0x18_64 != (uint64_t)a2) goto continue_1413e9207;
        if (v5->f0x10_64 != 0) {
            v6 = (void *)v5->f0x10_64;
            VCALL(v6, 7)(v6) /* likely */;
            sub_14135f720(v5);
            return;
        }
    continue_1413e9207:
        sub_14135f720(v5);
        v1 = (struct s_1413e91b0_32 *)a1->f0x120_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x18_64);
    return;
}
