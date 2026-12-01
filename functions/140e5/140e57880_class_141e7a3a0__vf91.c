/* class_141e7a3a0::vf91 @ 0x140e57880
 * name: class_141e7a3a0::vf91 (vtable); C name class_141e7a3a0__vf91
 * 778 bytes, 24 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e578b9 sub_140bdaec0
 *   0x140e5792f memcpy (import)
 *   0x140e57962 sub_140324c10
 *   0x140e57983 memcpy (import)
 *   0x140e57992 sub_1403c4d50
 *   0x140e579c4 sub_140396550
 *   0x140e579d7 sub_140324820
 *   0x140e579e7 (indirect)
 *   0x140e57a05 sub_140c131b0
 *   0x140e57a10 sub_140bdaec0
 *   0x140e57a22 sub_140c3d000
 *   0x140e57a97 memcpy (import)
 *   0x140e57aca sub_140324c10
 *   0x140e57aeb memcpy (import)
 *   0x140e57afa sub_1403c4d50
 *   0x140e57b34 sub_140396550
 *   0x140e57b47 sub_140324820
 *   0x140e57b57 (indirect)
 *   0x140e57b6b sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5dfe0 u"%s SendBunch, payload=%d bytes=%d"
 *   0x141e5e030 u"%s SendBunch (WebSocket), opcode=%d payload=%d bytes=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a3a0 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e57880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57880_1) == 12, "");

struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x81_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e57880 class_141e7a3a0__vf91 (778 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf91(struct class_141e7a3a0 *this, struct s_140e57880_1 *a2)
{
    uint64_t v1, v2, v9, v11, v18, v20, v21;
    uint32_t v3, v5, v6, v7, v8, v12, v14, v15, v16, v17;
    int32_t v4, v10, v13, v19;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    if (this->f0x81_8 != 0) {
        v1 = (int32_t)(a2->f0x8_32 + 4);
        v2 = sub_140c131b0(v1, 0);
        sub_140bdaec0(&local_48, (uint32_t)v2);
        sub_140c3d000(v1, 2, &local_48, 0);
        v3 = a2->f0x8_32;
        *(uint8_t *)((int32_t)local_38 + local_48) = (uint8_t)(v3 >> 24);
        *(uint8_t *)((int32_t)(local_38 + 1) + local_48) = (uint8_t)(v3 >> 16);
        *(uint8_t *)((int32_t)(local_38 + 2) + local_48) = (uint8_t)(v3 >> 8);
        *(uint8_t *)((int32_t)(local_38 + 3) + local_48) = v3;
        v4 = local_38 + 4;
        local_38 = v4;
        v5 = a2->f0x8_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            memcpy(v4 + local_48, a2->f0x0_64, v5, 0) /* likely */;
            v7 = local_38 + v5;
            local_38 = v7;
            v6 = v7;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_58);
            v8 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v9 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v9;
            v10 = *(uint32_u *)local_50;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_50;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendBunch (WebSocket), opcode=%d payload=%d bytes=%d", v8 != 0 ? local_58 : (uint64_t)&g_141a682c0, 2, v3, v6) /* likely */;
        *(uint64_u *)local_50 = 0;
        v11 = local_58;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        this->vt->vf90(this, &local_48) /* likely */;
        local_40 = 0;
    } else {
        sub_140bdaec0(&local_48, a2->f0x8_32 + 4);
        v12 = a2->f0x8_32;
        *(uint8_t *)((int32_t)local_38 + local_48) = (uint8_t)(v12 >> 24);
        *(uint8_t *)((int32_t)(local_38 + 1) + local_48) = (uint8_t)(v12 >> 16);
        *(uint8_t *)((int32_t)(local_38 + 2) + local_48) = (uint8_t)(v12 >> 8);
        *(uint8_t *)((int32_t)(local_38 + 3) + local_48) = v12;
        v13 = local_38 + 4;
        local_38 = v13;
        v14 = a2->f0x8_32;
        if (v14 == 0) {
            v15 = v13;
        } else {
            memcpy(v13 + local_48, a2->f0x0_64, v14) /* likely */;
            v16 = local_38 + v14;
            local_38 = v16;
            v15 = v16;
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_58);
            v17 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 16;
            *(uint32_u *)&local_50[4] = 16;
            v18 = sub_140324c10(0, 32, 8) /* likely */;
            local_58 = v18;
            v19 = *(uint32_u *)local_50;
            if (v19 == 0) {
                v17 = v19;
            } else {
                memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                v17 = *(uint32_u *)local_50;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendBunch, payload=%d bytes=%d", v17 != 0 ? local_58 : (uint64_t)&g_141a682c0, v12, v15) /* likely */;
        *(uint64_u *)local_50 = 0;
        v20 = local_58;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        this->vt->vf90(this, &local_48) /* likely */;
        local_40 = 0;
    }
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
