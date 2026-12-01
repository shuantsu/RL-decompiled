/* class_141ecd168::vf94 @ 0x140f59620
 * name: class_141ecd168::vf94 (vtable); C name class_141ecd168__vf94
 * 509 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5965a (indirect)
 *   0x140f5966f (indirect)
 *   0x140f59682 (indirect)
 *   0x140f5968e sub_14075db20
 *   0x140f596e0 sub_1403a9c70
 *   0x140f596f1 (indirect)
 *   0x140f59726 (indirect)
 *   0x140f59767 sub_1403a9c70
 *   0x140f5977a (indirect)
 *   0x140f597b6 (indirect)
 *   0x140f597d5 (indirect)
 *   0x140f597e1 sub_14075db20
 *   0x140f59807 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbea8 g_1424fbea8 read 8
 *   0x1424fc348 g_1424fc348 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ecd168 (slot 94, overrides class_141c1fbb0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141ecd168__vf94(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecd168; /* likely: a class, its layout is in types.h; fields used here: f0xca_8, f0xcb_8, f0xf8_8, f0xf8_32, f0x5b0_64, f0x5f0_64, f0x5f8_32 */

struct s_140f59620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59620_32) == 488, "");

// 0x140f59620 class_141ecd168__vf94 (509 bytes)
// likely: the result (heuristic)
int32_t class_141ecd168__vf94(struct class_141ecd168 *this, uint128_t a2)
{
    uint32_t v1, v3;
    void *v2, *v7, *v9, *v14;
    uint64_t v4, v5, v10, v11, v12;
    int32_t v6, v8, v13, v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xf8_32;
    v2 = (void *)(uint64_t)this->vt;
    v3 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    this->f0xf8_32 = v3;
    ((struct class_141ecd168_vtbl *)v2)->vf232(this, v3, v1) /* likely */;
    if (this->f0xca_8 == 2) {
        if ((uint32_t)this->vt->vf211_Bytes(this) /* likely */ == 0) {
            this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
            sub_14075db20(this, a2);
            return 1;
        }
    }
    if (this->f0xcb_8 == 0) {
        return 1;
    }
    if (this->f0x5b0_64 == 0) {
        v4 = (uint64_t)this->vt->vf67;
        ((fn_t)v4)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbea8, 0), 0, 0) /* likely */;
    }
    if ((int32_t)this->f0x5f8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + this->f0x5f0_64);
            if (v7 != NULL) {
                VCALL(v7, 79)(v7, a2) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 8;
            v6 = v8;
        } while (v6 < (int32_t)this->f0x5f8_32);
    }
    if (this->f0x5b0_64 != 0) {
        v9 = (void *)(uint64_t)this->vt;
        v10 = *(uint64_u *)&g_1424fc348;
        shadow_0 = a2;
        v11 = *(uint64_u *)(v9 + 536);
        ((fn_t)v11)(this, sub_1403a9c70(this, v10, 0), &shadow_0, 0) /* likely */;
    }
    if ((int32_t)this->f0x5f8_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + this->f0x5f0_64);
            if (v14 != NULL) {
                VCALL(v14, 79)(v14, -1.0f) /* likely */;
            }
            v15 = v13 + 1;
            v12 = v12 + 8;
            v13 = v15;
        } while (v13 < (int32_t)this->f0x5f8_32);
    }
    this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
    sub_14075db20(this, a2);
    if ((this->f0xf8_8 & 0x10) == 0) {
        this->vt->vf111(this) /* likely */;
    }
    return 1;
}
