/* class_141d23e50::vf10 @ 0x140a1df10
 * name: class_141d23e50::vf10 (vtable); C name class_141d23e50__vf10
 * 441 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1df5b (indirect)
 *   0x140a1df66 (indirect)
 *   0x140a1df74 (indirect)
 *   0x140a1df92 (indirect)
 *   0x140a1dfd2 (indirect)
 *   0x140a1dfdd (indirect)
 *   0x140a1dfe8 sub_140506bf0
 *   0x140a1e001 (indirect)
 *   0x140a1e03d (indirect)
 *   0x140a1e04d (indirect)
 *   0x140a1e06a sub_1409f1550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23e50 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23e50 vtable_141d23e50 [code]
 * interface:
 *   signature: i32@rax class_141d23e50__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a1df10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1df10_1) == 296, "");

struct class_141d23e50; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x230_8, f0x230_32 */

// 0x140a1df10 class_141d23e50__vf10 (441 bytes)
// likely: the result (heuristic)
int32_t class_141d23e50__vf10(struct class_141d23e50 *this, struct s_140a1df10_1 *a2)
{
    void *v1, *v2, *v6, *v9, *v11;
    uint32_t v3, v5, v7, v8, v13;
    int32_t v4, v14;
    uint64_t v10, v12;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else if (v3 - 1 < 2) {
        v4 = 0;
        v5 = 0;
    } else if ((this->f0x230_8 & 0x10) != 0) {
        v4 = 0;
        v5 = 0;
    } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = 1;
        v5 = 0;
    }
    do {
        v6 = (void *)a2->f0x120_64;
        v7 = this->f0x28_32;
        v8 = this->f0x230_32 & 1;
        shadow_1 = this->f0x20_64;
        shadow_0 = this->f0x10_64;
        v9 = (void *)VCALL(v6, 0)(v6) /* likely */;
        v10 = VCALL(v9, 60)(v9) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v10) == 0 && (uint32_t)v10 != 6) {
            if ((uint32_t)VCALL(v9, 18)(v9) /* likely */ == 0) {
                local_78 = shadow_0;
                local_50 = shadow_1;
                v11 = *(ptr_u *)v9;
                local_70 = v4;
                local_68 = v7;
                local_60 = (uint64_t)a2;
                local_58 = (uint64_t)v9;
                local_48 = (uint32_t)VTCALL(v11, 60)(v9) /* likely */;
                local_44 = (uint32_t)VCALL(v9, 61)(v9) /* likely */;
                local_40 = v8 ^ 1;
                sub_1409f1550(&local_60, &local_78);
                v12 = 1;
                goto continue_b12;
            }
        }
        v12 = 0;
    continue_b12:
        v13 = this->f0x230_32;
        v5 = v5 + (uint32_t)v12;
        v14 = v4 - 1;
        this->f0x230_32 = (((uint32_t)(v12 << 1) | v13) & 2) ^ (v13 & 0xfffffffd);
        v4 = v14;
    } while (v4 > -1);
    return v5;
}
