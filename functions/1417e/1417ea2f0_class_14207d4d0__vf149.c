/* class_14207d4d0::vf149 @ 0x1417ea2f0
 * name: class_14207d4d0::vf149 (vtable); C name class_14207d4d0__vf149
 * 191 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde49
 * calls:
 *   0x1417ea31b sub_1417a5510
 *   0x1417ea362 sub_141762fc0
 *   0x1417ea398 sub_1417734d0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_14207d4d0 (slot 149, introduced)
 * vtable slots:
 *   slot 149 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf149(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x560_32 */

struct s_1417ea2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea2f0_32) == 16, "");

struct s_1417ea2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417ea2f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea2f0_33) == 24, "");

struct s_1417ea2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea2f0_34) == 152, "");

// 0x1417ea2f0 class_14207d4d0__vf149 (191 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf149(struct class_14207d4d0 *this, uint8_t a2)
{
    struct s_1417ea2f0_32 *v1;
    uint32_t v2, v3, v5, v7;
    struct s_1417ea2f0_33 *v4;
    struct s_1417ea2f0_34 *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    local_28 = 0xfffffffffffffffe;
    if (a2 == 0) {
        this->f0x560_32 = this->f0x560_32 & 0xffffff7f;
    } else {
        this->f0x560_32 = this->f0x560_32 | 0x80;
        sub_1417a5510(*(uint64_u *)&g_14255ab80, &local_20);
        v1 = (struct s_1417ea2f0_32 *)local_20;
        v2 = local_10;
        if (v2 >= (uint32_t)((v1->f0x8_64 - v1->f0x0_64) >> 3)) {
            sub_1417734d0(local_18);
            return;
        }
        v3 = v2 + 1;
        local_10 = v3;
        v4 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)v2 << 3));
        if (v4 == NULL) {
            sub_1417734d0(local_18);
            return;
        }
        v5 = v3;
        do {
            v6 = (struct s_1417ea2f0_34 *)v4->f0x10_64;
            if (v6->f0x90_64 == 0) {
                sub_141762fc0((void *)v6 + 8);
                v1 = (struct s_1417ea2f0_32 *)local_20;
                v5 = local_10;
            }
            if (v5 >= (uint32_t)((v1->f0x8_64 - v1->f0x0_64) >> 3)) break;
            v7 = v5 + 1;
            local_10 = v7;
            v4 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)v5 << 3));
            v5 = v7;
        } while (v4 != NULL);
        sub_1417734d0(local_18);
    }
    return;
}
