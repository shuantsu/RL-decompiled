/* sub_141535890 @ 0x141535890
 * 114 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415358bc sub_141517940
 *   0x1415358ed sub_14150d1a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020ff8 "---enumerate - Push: %s\n"
 * interface:
 *   signature: void sub_141535890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141535890_32 * */
    uint64_t f0x10_64; /* struct s_14150d1a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535890_0) == 24, "");

struct s_141535890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141535890_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535890_32) == 32, "");

struct s_141535890_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141535890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535890_33) == 16, "");

struct s_141535890_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535890_34) == 28, "");

struct s_14150d1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141535890 sub_141535890 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141535890(struct s_141535890_0 *a1, void *a2)
{
    struct s_141535890_32 *v1;
    struct s_141535890_33 *v2;
    struct s_141535890_34 *v3;
    struct s_14150d1a0_0 *v4;

    v1 = (struct s_141535890_32 *)a1->f0x8_64;
    v1->f0x8_64 = v1->f0x8_64 + 32;
    if (v1->f0x8_64 >= v1->f0x18_64) {
        sub_141517940((void *)v1 + 8);
    }
    v2 = (struct s_141535890_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        v2->f0x0_8 = 5;
        v3 = *(ptr_u *)a2;
        v2->f0x8_64 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
    }
    v4 = (struct s_14150d1a0_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_14150d1a0(v4, "---enumerate - Push: %s\n", *(uint64_u *)*(uint64_u *)a2) /* likely */;
    }
    return;
}
