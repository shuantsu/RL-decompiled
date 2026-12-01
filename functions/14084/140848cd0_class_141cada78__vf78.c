/* class_141cada78::vf78 @ 0x140848cd0
 * name: class_141cada78::vf78 (vtable); C name class_141cada78__vf78
 * 495 bytes, 29 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140848d27 sub_140324c10
 *   0x140848d48 memcpy (import)
 *   0x140848d59 sub_1403ab3f0
 *   0x140848d96 sub_140324c10
 *   0x140848db7 memcpy (import)
 *   0x140848dc8 sub_1403ab3f0
 *   0x140848deb sub_1403963c0
 *   0x140848dfe sub_140324820
 *   0x140848e14 sub_140324820
 *   0x140848e3c sub_1405b7360
 *   0x140848e48 sub_1405bb1b0
 *   0x140848e81 sub_14080cfd0
 *   0x140848e9c (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141ca9c60 u"Attempt to find path from %s to %s failed because start is t..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * class: class_141cada78 (slot 78, overrides class_141cad7e8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141cada78 vtable_141cada78 [code]
 * interface:
 *   signature: i32@rax class_141cada78__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cada78; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_64 */

struct s_140848cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140848cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848cd0_32) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140848cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140848cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848cd0_33) == 136, "");

// 0x140848cd0 class_141cada78__vf78 (495 bytes)
// likely: the result (heuristic)
int32_t class_141cada78__vf78(struct class_141cada78 *this, struct s_1403ab3f0_0 *a2)
{
    struct s_140848cd0_32 *v1;
    void *v2, *v4;
    struct s_140848cd0_33 *v3;
    uint32_t v5, v6, v10;
    uint64_t v7, v9, v11, v13, v14;
    int32_t v8, v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140848cd0_32 *)this->f0x78_64;
    if ((void *)a2 != v1) {
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_1424f7cb0;
            if (v2 == NULL) {
                *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                sub_1405bb1b0();
                v2 = *(ptr_u *)&g_1424f7cb0;
                if (v2 == NULL) goto L_b23;
            }
            v3 = (struct s_140848cd0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140848cd0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    L_b23:
        if (a2 != NULL) {
            if ((uint32_t)sub_14080cfd0(a2, v1) != 0) {
                return 1;
            }
        }
        v4 = (void *)this->f0x60_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)VCALL(v4, 78)(v4) /* likely */;
        }
        return v5;
    }
    if (v1 != NULL) {
        sub_1403ab3f0(v1, &local_28, 0);
        v6 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_28 = v7;
        v8 = *(uint32_u *)local_20;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_20;
        }
    }
    v9 = v6 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    if (a2 != NULL) {
        sub_1403ab3f0(a2, &local_38, 0);
        v10 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v11 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v11;
        v12 = *(uint32_u *)local_30;
        if (v12 == 0) {
            v10 = v12;
        } else {
            memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
            v10 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempt to find path from %s to %s failed because start is the goal", v10 != 0 ? local_38 : (uint64_t)&g_141a682c0, v9) /* likely */;
    *(uint64_u *)local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return 1;
}
