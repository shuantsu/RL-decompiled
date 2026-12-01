/* class_141c4cc18::vf213 @ 0x140643b90
 * name: class_141c4cc18::vf213 (vtable); C name class_141c4cc18__vf213
 * 493 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643bc7 (indirect)
 *   0x140643be3 (indirect)
 *   0x140643c6f sub_140631b20
 *   0x140643c7d (indirect)
 *   0x140643cbf sub_140631b20
 *   0x140643cd1 (indirect)
 *   0x140643cfe (indirect)
 *   0x140643d44 sub_1403a9c70
 *   0x140643d57 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fba48 g_1424fba48 read 8
 * class: class_141c4cc18 (slot 213, introduced)
 * vtable slots:
 *   slot 213 of 0x141c4cc18 vtable_141c4cc18 [code]
 * interface:
 *   signature: void class_141c4cc18__vf213(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140643b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643b90_1) == 256, "");

struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x268_64, f0x46c_64, f0x474_32, f0x478_64, f0x498_64, f0x4a0_32, f0x4b0_64, f0x4e8_32 */

struct s_140643b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643b90_32) == 1497, "");

// 0x140643b90 class_141c4cc18__vf213 (493 bytes)
// likely: that there is no result (heuristic)
void class_141c4cc18__vf213(struct class_141c4cc18 *this, struct s_140643b90_1 *a2, void *a3)
{
    void *v1, *v3, *v8;
    bool v2;
    struct s_140643b90_1 *v4, *v5;
    uint128_t v6, v13;
    uint64_t v7, v9, v12;
    float v10;
    uint32_t v11;
    uint8_t local_38[24];

    if (a2 == NULL) {
        a2 = (struct s_140643b90_1 *)this->f0x268_64;
    }
    this->vt->vf212(this, (void *)this + 1144) /* likely */;
    if (this->f0x4b0_64 != 0) {
        this->vt->vf212(this, (void *)this + 1200) /* likely */;
    }
    v1 = (void *)this->f0x4b0_64;
    v2 = v1 == NULL;
    if (!v2 && a2 == v1) {
        return;
    }
    v3 = (void *)this->f0x478_64;
    if (a2 == v3) {
        if (v2) {
            this->f0x4b0_64 = 0;
            return;
        }
        v4 = (struct s_140643b90_1 *)this->f0x268_64;
        if ((v4->f0xfc_32 & 0x100000) == 0) {
            if ((uint32_t)VCALL(v4, 211)(v4) /* likely */ == 0) {
                if (*(uint8_t *)(this->f0x130_64 + 1496) != 3) {
                    v5 = (struct s_140643b90_1 *)this->f0x268_64;
                    v6 = *(uint128_u *)a3;
                    v7 = *(uint64_u *)&g_1424fba48;
                    *(ptr_u *)local_38 = a2;
                    v8 = (void *)v5->f0x0_64;
                    *(uint128_u *)&local_38[8] = v6;
                    v9 = *(uint64_u *)(v8 + 536);
                    ((fn_t)v9)(v5, sub_1403a9c70(v5, v7, 0), local_38, 0) /* likely */;
                }
            }
        }
        this->f0x4b0_64 = 0;
    } else {
        v10 = *(float_u *)a3;
        if (!(v10 > 0.0f)) {
            *(uint32_u *)&local_38[12] = *(uint32_u *)&local_38[12] & 0xfffffffe;
            *(uint32_u *)local_38 = 0;
            *(uint8_t *)&local_38[4] = 1;
            *(uint32_u *)&local_38[8] = 0x40000000;
            *(uint128_u *)local_38 = *(uint128_u *)local_38;
            sub_140631b20(this, a2, (void *)this + 1144, local_38);
            this->vt->vf212(this, (void *)this + 1144) /* likely */;
            this->f0x4b0_64 = 0;
        } else {
            if (v1 == NULL) {
                this->f0x4b0_64 = (uint64_t)v3;
            }
            v11 = this->f0x474_32;
            v12 = this->f0x46c_64;
            *(uint128_u *)((void *)this + 1160) = *(uint128_u *)((void *)this + 1116);
            v13 = *(uint128_u *)a3;
            this->f0x498_64 = v12;
            *(uint128_u *)((void *)this + 1260) = v13;
            this->f0x4a0_32 = v11;
            *(uint128_u *)local_38 = v13;
            this->f0x4e8_f32 = v10;
            sub_140631b20(this, a2, (void *)this + 1200, local_38);
            this->vt->vf212(this, (void *)this + 1200) /* likely */;
        }
    }
    return;
}
