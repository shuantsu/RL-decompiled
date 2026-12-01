/* sub_1413ea020 @ 0x1413ea020
 * 135 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea062 sub_14135f720
 *   0x1413ea078 (indirect)
 *   0x1413ea08e sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413ea020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ea020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413ea020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea020_0) == 48, "");

struct s_1413ea020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413ea020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea020_32) == 16, "");

struct s_1413ea020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea020_33) == 12, "");

// 0x1413ea020 sub_1413ea020 (135 bytes)
// likely: the result (heuristic)
int8_t sub_1413ea020(struct s_1413ea020_0 *a1, void *a2)
{
    struct s_1413ea020_32 *v1;
    struct s_1413ea020_33 *v2;
    uint32_t v3, v5;
    void *v4;

    v1 = (struct s_1413ea020_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1413ea020_33 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1->f0x0_32;
            v1->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v1) /* likely */;
            }
            a1->f0x28_64 = 0;
            v2 = NULL;
        } else {
            v5 = v2->f0x8_32;
            if (v5 != 0) {
                v2->f0x8_32 = v5 + 1;
                v2->f0x8_32 = v2->f0x8_32 + 1;
                sub_14135f720(v2);
            } else {
                v2 = NULL;
            }
        }
    }
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    return v2 == a2;
}
