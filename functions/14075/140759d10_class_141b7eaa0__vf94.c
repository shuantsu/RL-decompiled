/* class_141b7eaa0::vf94 @ 0x140759d10
 * name: class_141b7eaa0::vf94 (vtable); C name class_141b7eaa0__vf94
 * 446 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140759d50 (indirect)
 *   0x140759d6d (indirect)
 *   0x140759d85 (indirect)
 *   0x140759da0 class_141ca7890::vf79
 *   0x140759dae (indirect)
 *   0x140759dba sub_14075db20
 *   0x140759dd3 (indirect)
 *   0x140759de6 (indirect)
 *   0x140759e15 (indirect)
 *   0x140759e31 (indirect)
 *   0x140759e5c sub_1403a9c70
 *   0x140759e6d (indirect)
 *   0x140759e86 sub_1405c8ff0
 *   0x140759eac (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc2d8 g_1424fc2d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 94, introduced; also inherited by 229 classes)
 * vtable slots:
 *   slot 94 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 94 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 94 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 94 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 94 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 94 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 94 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 94 of 0x141b99500 vtable_141b99500 [code]
 *   slot 94 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 94 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 94 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 94 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 94 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 94 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 94 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 94 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf94(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xca_8, f0xcb_8, f0xf8_8, f0xf8_32, f0x100_8, f0x100_32 */

struct s_140759d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759d10_32) == 488, "");

// 0x140759d10 class_141b7eaa0__vf94 (446 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf94(struct class_141b7eaa0 *this, uint128_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2, v3, v5;
    void *v4;
    uint64_t v6;
    uint8_t local_28[16];

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    if (a3 == 1) {
        if ((uint32_t)this->vt->vf112_Bytes(this) /* likely */ == 0) {
            return 1;
        }
    }
    if (this->f0xca_8 != 2) {
        v2 = this->f0xcb_8;
        if (v2 < 2) {
            if (v2 != 1) {
                if ((this->f0xf8_8 & 0x10) != 0) {
                    return 1;
                }
                v3 = this->f0xc9_8;
                if (v3 == 2 || (uint8_t)(v3 - 5) <= 2) {
                    this->vt->vf121(this, a2) /* likely */;
                }
            } else {
                this->vt->vf110(this, a2) /* likely */;
            }
        } else {
            this->vt->vf109(this, a2) /* likely */;
        }
    } else {
        v4 = (void *)this->vt->vf186(this) /* likely */;
        if (v4 != NULL) {
            if ((uint32_t)VCALL(v4, 211)(v4) /* likely */ != 0) {
                this->vt->vf109(this, a2) /* likely */;
                goto L_b16;
            }
        }
        v5 = this->f0xc9_8;
        if (v5 == 9) {
            this->vt->vf109(this, a2) /* likely */;
        } else if (v5 == 7) {
            this->vt->vf109(this, a2) /* likely */;
        } else {
            class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
            this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
            sub_14075db20(this, a2);
        }
    }
L_b16:
    if ((this->f0xf8_8 & 0x10) != 0) {
        return 1;
    }
    this->vt->vf111(this, a2) /* likely */;
    if ((this->f0x100_8 & 0x10) == 0) {
        return 1;
    }
    v6 = (uint64_t)this->vt->vf67;
    ((fn_t)v6)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc2d8, 0), 0, 0) /* likely */;
    sub_1405c8ff0(this, 0, 0, (this->f0xf8_32 >> 11) & 1);
    this->vt->vf120(this, 0, 0, local_28, 0, 0x3f800000) /* likely */;
    this->f0x100_32 = this->f0x100_32 & 0xffffffef;
    return 1;
}
