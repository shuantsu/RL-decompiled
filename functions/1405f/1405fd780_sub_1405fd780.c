/* sub_1405fd780 @ 0x1405fd780
 * 53 bytes, 8 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140605830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fd780(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fd780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1405fd780_32 * */
    uint8_t _pad_0x190[8];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd780_0) == 420, "");

struct s_1405fd780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fd780_32) == 412, "");

// 0x1405fd780 sub_1405fd780 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1405fd780(struct s_1405fd780_0 *a1, int32_t a2)
{
    struct s_1405fd780_32 *v1;

    v1 = (struct s_1405fd780_32 *)a1->f0x188_64;
    if ((uint32_t)a2 == a1->f0x1a0_32 || a2 < 0) {
        return;
    }
    if (v1 == NULL) {
        if (a2 >= (int32_t)a1->f0x198_32) {
            return;
        }
    } else if (a2 >= (int32_t)v1->f0x198_32) {
        return;
    }
    a1->f0x1a0_32 = a2;
    sub_140605830(a1); return;
}
