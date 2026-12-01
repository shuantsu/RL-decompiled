/* class_141e7a3a0::vf92 @ 0x140e70c50
 * name: class_141e7a3a0::vf92 (vtable); C name class_141e7a3a0__vf92
 * 544 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70cae (indirect)
 *   0x140e70cc3 (indirect)
 *   0x140e70cec (indirect)
 *   0x140e70cfa sub_1402ee560
 *   0x140e70d2e sub_140396550
 *   0x140e70d43 sub_140324820
 *   0x140e70d4f (indirect)
 *   0x140e70d5b (indirect)
 *   0x140e70d6e sub_1402ee560
 *   0x140e70d99 sub_140396550
 *   0x140e70dae sub_140324820
 *   0x140e70dc5 sub_1402ee560
 *   0x140e70df4 sub_140396550
 *   0x140e70e09 sub_140324820
 *   0x140e70e28 sub_1402db2a0
 *   0x140e70e58 sub_1403b2b80
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5e0f8 u"%s unable to send data (%d %s)"
 *   0x141e5e138 u"%s blocked on send"
 *   0x141e5e160 u"%s sent %d bytes"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e7a3a0 (slot 92, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 92 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 92 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf92(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf78 at 0x140e2a071, through class_141e7a3a0::vf92
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68bf1, through class_141e7a3a0::vf92
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x98_64, f0xa0_32, f0xa8_64, f0xb0_32 */

struct s_140e70c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70c50_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e70c50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70c50_33) == 12, "");

struct s_140e70c50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70c50_34) == 12, "");

// 0x140e70c50 class_141e7a3a0__vf92 (544 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf92(struct class_141e7a3a0 *this)
{
    int32_t v1, v2, v8;
    void *v3, *v9, *v10, *v15;
    uint32_t v4, v11;
    struct s_140e70c50_34 *v5;
    uint64_t v6, v7, v13, v14, v16, v18, v19;
    struct s_140e70c50_33 *v12;
    struct s_140e70c50_32 *v17;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xa0_32;
    if (v1 == 0 || this->f0xb0_32 == 0) {
        return;
    }
    v2 = *(uint32_u *)this->f0xa8_64;
    if (v2 > v1) {
        return;
    }
    shadow_0 = 0;
    v3 = (void *)this->f0x78_64;
    if ((uint32_t)VCALL(v3, 13)(v3, this->f0x98_64, (uint32_t)v2, &shadow_0) /* likely */ != 0) {
        v4 = shadow_0;
        v5 = (struct s_140e70c50_34 *)sub_1402ee560(this, &local_28);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s sent %d bytes", v6, v4) /* likely */;
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = shadow_0;
        if (v8 >= 1) {
            sub_1402db2a0((void *)this + 152, 0, (uint32_t)v8, 1);
            v9 = (void *)this->f0xa8_64;
            *(uint32_u *)v9 = *(uint32_u *)v9 - shadow_0;
            if (*(int32_u *)this->f0xa8_64 <= 0) {
                sub_1403b2b80((void *)this + 168, 0, 1, 1);
            }
        }
    } else {
        v10 = *(ptr_u *)&g_14250ade0;
        v11 = (uint32_t)VCALL(v10, 19)(v10) /* likely */;
        if (v11 == 0x2733) {
            v12 = (struct s_140e70c50_33 *)sub_1402ee560(this, &local_28);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s blocked on send", v13) /* likely */;
            local_20 = 0;
            v14 = local_28;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
        } else {
            v15 = *(ptr_u *)&g_14250ade0;
            v16 = VCALL(v15, 18)(v15, 0xffffffff) /* likely */;
            v17 = (struct s_140e70c50_32 *)sub_1402ee560(this, &local_28);
            if (v17->f0x8_32 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = v17->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s unable to send data (%d %s)", v18, v11, v16) /* likely */;
            local_20 = 0;
            v19 = local_28;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            this->vt->vf78(this) /* likely */;
            this->vt->vf93(this) /* likely */;
        }
    }
    return;
}
