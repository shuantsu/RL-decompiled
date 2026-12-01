/* sub_1416330b0 @ 0x1416330b0
 * 213 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141633121 (indirect)
 *   0x141633142 (indirect)
 *   0x14163316a sub_14135f720
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 27, class_142052988 slot 27
 * vtable slots:
 *   slot 27 of 0x142051230 vtable_142051230 [code]
 *   slot 27 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: void sub_1416330b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x58_64 */

struct s_1416330b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416330b0_32) == 280, "");

// 0x1416330b0 sub_1416330b0 (213 bytes)
// likely: that there is no result (heuristic)
void sub_1416330b0(struct class_142052988 *this, uint32_t a2)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v3, v11;
    struct s_1416330b0_32 *v4, *v6;
    bool v5;
    void *v7, *v9;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a2 & 7;
    v2 = a2;
    v3 = v2 >> 3;
    if (((uint8_t)shl32(1, (uint8_t)v1) & *(uint8_t *)(v3 + this->f0x58_64)) != 0) {
        return;
    }
    v4 = (struct s_1416330b0_32 *)this->f0x18_64;
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    v6 = (struct s_1416330b0_32 *)this->f0x18_64;
    local_18 = 0;
    local_10 = 0;
    v7 = (void *)v6->f0x110_64;
    if ((uint8_t)VCALL(v7, 12)(v7, &local_18, v2) /* likely */ != 0) {
        if (local_10 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(local_18 + ((uint64_t)v8 << 3));
                VCALL(v9, 1)(v9, this->f0x18_64) /* likely */;
                v10 = v8 + 1;
                v8 = v10;
            } while (v8 < local_10);
            v11 = this->f0x58_64 + v3;
            *(uint8_t *)v11 = *(uint8_t *)v11 | shl32(1, v1);
        }
    }
    if (!v5) {
        sub_14135f720(v4);
    }
    return;
}
