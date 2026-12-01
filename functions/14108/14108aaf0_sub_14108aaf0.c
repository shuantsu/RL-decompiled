/* sub_14108aaf0 @ 0x14108aaf0
 * 120 bytes, 8 blocks, 28 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14108b2c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: void sub_14108aaf0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108aaf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3332];
    uint32_t f0xd04_32;
    uint8_t _pad_0xd08[20];
    uint32_t f0xd1c_32;
    uint64_t f0xd20_64; /* struct s_14108aaf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108aaf0_1) == 3368, "");

struct s_14108aaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3332];
    uint32_t f0xd04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108aaf0_32) == 3336, "");

// 0x14108aaf0 sub_14108aaf0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14108aaf0(int32_t a1, struct s_14108aaf0_1 *a2)
{
    struct s_14108aaf0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_14108aaf0_32 *)a2->f0xd20_64;
    v2 = (void *)a2 + 3360;
    while (v1 != NULL) {
        v3 = v1->f0xd04_32;
        v1->f0xd04_32 = v3 - 1;
        if (v3 != 1) {
            return;
        }
        a2 = *(ptr_u *)v2;
        v1 = (struct s_14108aaf0_32 *)a2->f0xd20_64;
        v2 = (void *)a2 + 3360;
    }
    if ((int32_t)a2->f0xd1c_32 < 2) {
        return;
    }
    if (a2->f0xd04_32 != 0) {
        return;
    }
    sub_14108b2c0((uint32_t)a1, *(uint64_u *)(g_142518f48 + (int64_t)a1 * 1592) & (uint64_t)a2); return;
}
