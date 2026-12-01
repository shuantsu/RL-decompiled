/* sub_140fafb50 @ 0x140fafb50
 * 180 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fafbbb sub_140faf030
 * tail calls:
 *   sub_14101e430
 *   sub_140fafc10
 *   sub_140fa6650
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax sub_140fafb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fafb50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fafb50_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fafb50_32) == 12, "");

struct s_140fa6650_0; /* likely: accessed elsewhere (types.h) */

// 0x140fafb50 sub_140fafb50 (180 bytes)
// likely: the result (heuristic)
int32_t sub_140fafb50(void *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140fafb50_32 *v3;

    if ((uint8_t)(a2 >> 32) == 3) {
        return sub_140fa6650(*(uint64_u *)&g_142517c38, a3, (uint32_t)a2, a2) /* likely */;
    }
    if ((uint8_t)(a2 >> 32) == 4) {
        return sub_140fafc10(__noarg, (uint32_t)a2, a3, a2) /* likely */;
    }
    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
        if (v3 != NULL) {
            while (v3->f0x8_32 != (uint32_t)a2) {
                v3 = (struct s_140fafb50_32 *)v3->f0x0_64;
                if (v3 == NULL) break;
            }
        }
        if (v3 != NULL) {
            return sub_14101e430(v3, a3);
        }
    }
    v3 = (struct s_140fafb50_32 *)sub_140faf030(a1, a2);
    if (v3 == NULL) {
        return 15;
    }
    return sub_14101e430(v3, a3);
}
