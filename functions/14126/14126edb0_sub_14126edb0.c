/* sub_14126edb0 @ 0x14126edb0
 * 149 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126edc0 __chkstk
 *   0x14126ee08 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126edb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126edb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14126edb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126edb0_3) == 32, "");

struct s_14126edb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126edb0_32) == 36, "");

// 0x14126edb0 sub_14126edb0 (149 bytes)
// likely: the result (heuristic)
int32_t sub_14126edb0(void *a1, void *a2, void *a3, struct s_14126edb0_3 *a4)
{
    void *v1, *v4;
    struct s_14126edb0_32 *v2;
    uint64_t v3;

    __chkstk();
    if (a3 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14126edb0_32 *)a4->f0x18_64;
    if (v2 == NULL || (v2->f0x8_8 & 2) == 0) {
        return 0;
    }
    v3 = (int32_t)v2->f0x20_32 + (uint64_t)v1;
    if (v3 == 0 || *(uint32_u *)(v3 + 12) != 0) {
        return 0;
    }
    if (a2 != NULL) {
        v4 = (void *)(v3 + 8);
        memcpy(*(uint64_u *)a2, *(uint64_u *)v3, (int64_t)*(int32_u *)v4) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + *(int32_u *)v4;
    }
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)(v3 + 8);
    }
    return 1;
}
