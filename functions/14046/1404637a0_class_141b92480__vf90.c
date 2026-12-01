/* class_141b92480::vf90 @ 0x1404637a0
 * name: class_141b92480::vf90 (vtable); C name class_141b92480__vf90
 * 620 bytes, 35 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404637be class_141b915d0::vf90
 *   0x140463809 (indirect)
 *   0x14046384f (indirect)
 *   0x14046386d (indirect)
 *   0x14046389f (indirect)
 *   0x1404638bd (indirect)
 *   0x1404638ff (indirect)
 *   0x14046391d (indirect)
 *   0x140463939 (indirect)
 *   0x140463961 (indirect)
 *   0x14046398d (indirect)
 *   0x14046399b sub_140447850
 *   0x1404639c3 __security_check_cookie
 *   0x1404639e4 sub_140396550
 *   0x1404639fd (indirect)
 *   0x140463a07 (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b87ae0 u"Failed to read demo file packet"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b92480 (slot 90, overrides class_141b915d0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i64@rax class_141b92480__vf90(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x2e0_64, f0x2f8_32 */

struct s_1404637a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404637a0_32) == 204, "");

struct s_1404637a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404637a0_33) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404637a0 class_141b92480__vf90 (620 bytes)
// likely: the result (heuristic)
uint64_t class_141b92480__vf90(struct class_141b92480 *this, uint128_t a2)
{
    struct s_1404637a0_32 *v1, *v20, *v21;
    uint32_t v2, v18, v22, v23;
    struct s_1404637a0_33 *v3, *v4, *v8, *v12, *v19, *v24;
    uint64_t v5, v9, v14, v15;
    int32_t v6, v7, v10, v11, v16, v17;
    void *v13;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint8_t local_240[3];
    uint8_t local_23d[5];
    uint8_t local_238[528];

    class_141b915d0__vf90((struct class_141b915d0 *)this, a2);
    v1 = (struct s_1404637a0_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xc8_32;
    if (v2 != 2 && v2 != 3) {
        return v2;
    }
    v3 = (struct s_1404637a0_33 *)this->f0x2e0_64;
    if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
        v1 = (struct s_1404637a0_32 *)sub_140447850(this);
        return (uint64_t)v1;
    }
    do {
        v4 = (struct s_1404637a0_33 *)this->f0x2e0_64;
        if (v4->f0x3c_32 != 0) break;
        if (v4->f0x50_32 == 0) {
            VCALL(v4, 1)(v4, local_240, 4) /* likely */;
        } else {
            v5 = (uint64_t)local_23d;
            v6 = 3;
            do {
                VCALL(v4, 1)(v4, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        v8 = (struct s_1404637a0_33 *)this->f0x2e0_64;
        if (v8->f0x50_32 == 0) {
            VCALL(v8, 1)(v8, local_244, 4) /* likely */;
        } else {
            v9 = (uint64_t)&local_244[3];
            v10 = 3;
            do {
                VCALL(v8, 1)(v8, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        v12 = (struct s_1404637a0_33 *)this->f0x2e0_64;
        if (*(int32_u *)local_244 > (int32_t)this->f0x2f8_32) {
            v13 = (void *)v12->f0x0_64;
            v14 = VTCALL(v13, 11)(v12) /* likely */;
            v1 = (struct s_1404637a0_32 *)VTCALL(v13, 14)(v12, v14 - 8) /* likely */;
            return (uint64_t)v1;
        }
        if (v12->f0x50_32 == 0) {
            VCALL(v12, 1)(v12, local_248, 4) /* likely */;
        } else {
            v15 = (uint64_t)&local_248[3];
            v16 = 3;
            do {
                VCALL(v12, 1)(v12, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        v18 = *(uint32_u *)local_248;
        if (v18 != 0) {
            v19 = (struct s_1404637a0_33 *)this->f0x2e0_64;
            VCALL(v19, 1)(v19, local_238, v18) /* likely */;
            if (*(uint32_u *)(this->f0x2e0_64 + 60) != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Failed to read demo file packet") /* likely */;
                break;
            }
            v20 = (struct s_1404637a0_32 *)this->f0xd0_64;
            VCALL(v20, 98)(v20, local_238, *(uint32_u *)local_248) /* likely */;
        }
        v21 = (struct s_1404637a0_32 *)this->f0xd0_64;
        if (v21 == NULL) break;
        v22 = v21->f0xc8_32;
        if (v22 == 1) break;
        if (v22 == 2) {
            v23 = *(uint32_u *)local_244;
            this->f0x2f8_32 = v23;
            return v23;
        }
        v24 = (struct s_1404637a0_33 *)this->f0x2e0_64;
    } while ((uint32_t)VCALL(v24, 13)(v24) /* likely */ == 0);
    v1 = (struct s_1404637a0_32 *)sub_140447850(this);
    return (uint64_t)v1;
}
