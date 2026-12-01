/* class_141d5ee88::vf8 @ 0x140b81e30
 * name: class_141d5ee88::vf8 (vtable); C name class_141d5ee88__vf8
 * 287 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b81e47 sub_1403b2430
 *   0x140b81e65 sub_1403ad960
 *   0x140b81e8d sub_1403963c0
 *   0x140b81ea2 sub_140324820
 *   0x140b81ebf sub_1402d7bd0
 *   0x140b81ee2 sub_140324c10
 *   0x140b81f14 (indirect)
 *   0x140b81f29 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5ce30 u"%s has %i materials but 64 is the new allowed maximum. Disca..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d5ee88 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5ee88 vtable_141d5ee88 [code]
 * interface:
 *   signature: void class_141d5ee88__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ee88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_140b81e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b81e30_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b81e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b81e30_33) == 192, "");

// 0x140b81e30 class_141d5ee88__vf8 (287 bytes)
// likely: that there is no result (heuristic)
void class_141d5ee88__vf8(struct class_141d5ee88 *this)
{
    int32_t v1, v5, v8, v11;
    struct s_140b81e30_32 *v2;
    uint64_t v3, v4, v6, v7;
    struct s_140b81e30_33 *v9;
    void *v10;
    uint64_t local_18;
    uint64_t local_10;

    sub_1403b2430(this);
    v1 = this->f0x68_32;
    if (v1 >= 65) {
        v2 = (struct s_140b81e30_32 *)sub_1403ad960(this, &local_18, 0);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s has %i materials but 64 is the new allowed maximum. Discarding extra ones.", v3, (uint32_t)v1) /* likely */;
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        this->f0x68_32 = this->f0x68_32 + (64 - this->f0x68_32);
        v5 = (uint32_t)sub_1402d7bd0(this->f0x68_32, this->f0x6c_32, 88);
        if ((uint32_t)v5 != this->f0x6c_32) {
            this->f0x6c_32 = v5;
            v6 = this->f0x60_64;
            if (v6 != 0 || v5 >= 1) {
                this->f0x60_64 = sub_140324c10(v6, (uint32_t)(v5 * 88), 8) /* likely */;
            }
        }
    }
    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(this->f0x60_64 + v7 + 80);
        if (v9 == NULL) goto continue_b15;
        VCALL(v9, 41)(v9) /* likely */;
        v10 = (void *)v9->f0xb8_64;
        if (v10 != NULL) {
            VCALL(v10, 41)(v10) /* likely */;
        }
    continue_b15:
        v11 = v8 + 1;
        v7 = v7 + 88;
        v8 = v11;
    } while (v8 < (int32_t)this->f0x68_32);
    return;
}
