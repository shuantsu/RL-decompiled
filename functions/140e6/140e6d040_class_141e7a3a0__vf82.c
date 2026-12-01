/* class_141e7a3a0::vf82 @ 0x140e6d040
 * name: class_141e7a3a0::vf82 (vtable); C name class_141e7a3a0__vf82
 * 893 bytes, 40 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6d067 (indirect)
 *   0x140e6d08d sub_14039d920
 *   0x140e6d0cd sub_140324c10
 *   0x140e6d0ee memcpy (import)
 *   0x140e6d0fd sub_1403c4d50
 *   0x140e6d126 sub_140396550
 *   0x140e6d15a sub_140324c10
 *   0x140e6d17b memcpy (import)
 *   0x140e6d18a sub_1403c4d50
 *   0x140e6d1b3 sub_140396550
 *   0x140e6d1e1 sub_14039d920
 *   0x140e6d203 sub_1402ee560
 *   0x140e6d22e sub_140396550
 *   0x140e6d248 sub_14039d920
 *   0x140e6d273 sub_1403a9c70
 *   0x140e6d284 (indirect)
 *   0x140e6d2ad sub_1402ee560
 *   0x140e6d2d8 sub_140396550
 *   0x140e6d2fb (indirect)
 *   0x140e6d30e (indirect)
 *   0x140e6d33b sub_140324c10
 *   0x140e6d35c memcpy (import)
 *   0x140e6d36b sub_1403c4d50
 *   0x140e6d39d sub_140396550
 *   0x140e6d3b0 sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5c408 u"%s initial connection timeout"
 *   0x141e5c448 u"%s disconnected"
 *   0x141e5c490 u"%s connection timeout"
 *   0x141e5c4c0 u"%s unexpected state while socket connected"
 *   0x141e5c518 u"%s connection error (%d %s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x142512b50 g_142512b50 read 8
 * class: class_141e7a3a0 (slot 82, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 82 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 82 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: i32@rax class_141e7a3a0__vf82(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68b8c, through class_141e7a3a0::vf82
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x70_32, f0x74_32, f0x78_64, f0x80_8, f0x84_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6d040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d040_32) == 12, "");

struct s_140e6d040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d040_33) == 12, "");

// 0x140e6d040 class_141e7a3a0__vf82 (893 bytes)
// likely: the result (heuristic)
int32_t class_141e7a3a0__vf82(struct class_141e7a3a0 *this)
{
    void *v1, *v3, *v5;
    uint32_t v2, v7, v18, v23;
    uint64_t v4, v6, v8, v11, v13, v17, v19, v24, v26;
    int32_t v9, v20, v25;
    uint8_t v10;
    struct s_140e6d040_33 *v12;
    uint128_t v14, v15, v21, v22;
    struct s_140e6d040_32 *v16;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)this->f0x78_64;
    v2 = (uint32_t)VCALL(v1, 16)(v1) /* likely */;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                return 1;
            }
            v3 = *(ptr_u *)&g_14250ade0;
            v4 = VCALL(v3, 18)(v3, 0xffffffff) /* likely */;
            v5 = *(ptr_u *)&g_14250ade0;
            v6 = VCALL(v5, 19)(v5) /* likely */;
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_38);
                v7 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v8 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v8;
                v9 = *(uint32_u *)local_30;
                if (v9 == 0) {
                    v7 = v9;
                } else {
                    memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                    v7 = *(uint32_u *)local_30;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s connection error (%d %s)", v7 != 0 ? local_38 : (uint64_t)&g_141a682c0, (uint32_t)v6, v4) /* likely */;
            *(uint64_u *)local_30 = 0;
        } else {
            v10 = this->f0x80_8;
            if (v10 != 2) {
                if (v10 == 1) {
                    this->f0x80_8 = 2;
                    this->f0x84_f32 = (float)as_f64((uint64_t)sub_14039d920());
                    v11 = (uint64_t)this->vt->vf67;
                    ((fn_t)v11)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512b50, 0), 0, 0) /* likely */;
                    return 1;
                }
                v12 = (struct s_140e6d040_33 *)sub_1402ee560(this, &local_38);
                if (v12->f0x8_32 == 0) {
                    v13 = (uint64_t)&g_141a682c0;
                } else {
                    v13 = v12->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s unexpected state while socket connected", v13) /* likely */;
                *(uint64_u *)local_30 = 0;
            } else {
                v14 = v_fconvert32to64x2((uint64_t)this->f0x84_32);
                v15 = sub_14039d920();
                if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x74_32)) > as_f64((uint64_t)v15) - as_f64((uint64_t)v14)) {
                    return 1;
                }
                v16 = (struct s_140e6d040_32 *)sub_1402ee560(this, &local_38);
                if (v16->f0x8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = v16->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s connection timeout", v17) /* likely */;
                *(uint64_u *)local_30 = 0;
            }
        }
    } else if (this->f0x80_8 != 1) {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_38);
            v18 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v19 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v19;
            v20 = *(uint32_u *)local_30;
            if (v20 == 0) {
                v18 = v20;
            } else {
                memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                v18 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s disconnected", v18 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
    } else {
        v21 = v_fconvert32to64x2((uint64_t)this->f0x84_32);
        v22 = sub_14039d920();
        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)this->f0x70_32)) > as_f64((uint64_t)v22) - as_f64((uint64_t)v21)) {
            return 1;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_38);
            v23 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v24 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v24;
            v25 = *(uint32_u *)local_30;
            if (v25 == 0) {
                v23 = v25;
            } else {
                memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                v23 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 213, u"%s initial connection timeout", v23 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
    }
    v26 = local_38;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return 0;
}
