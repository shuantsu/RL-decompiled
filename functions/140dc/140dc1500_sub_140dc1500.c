/* sub_140dc1500 @ 0x140dc1500
 * 926 bytes, 46 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc1572 sub_1403963c0
 *   0x140dc15b2 sub_1402d7bd0
 *   0x140dc15d2 sub_140324c10
 *   0x140dc1605 sub_1402d7bd0
 *   0x140dc162b sub_140324c10
 *   0x140dc165f sub_1402d7bd0
 *   0x140dc1685 sub_140324c10
 *   0x140dc16b7 sub_1402d7bd0
 *   0x140dc16dd sub_140324c10
 *   0x140dc170f sub_1402d7bd0
 *   0x140dc1735 sub_140324c10
 *   0x140dc1764 sub_1402d7bd0
 *   0x140dc1785 sub_140324c10
 *   0x140dc17dc (indirect)
 *   0x140dc1818 (indirect)
 *   0x140dc1868 sub_1403e43f0
 *   0x140dc1880 sub_140324820
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3cae0 u"MSAA is enabled, but using a different sample count than the..."
 *   0x141e3cbf0 u"DX11 CSAA/MSAA mode is not supported on this format (Fmt=%d)..."
 * globals:
 *   0x1422c20b4 g_1422c20b4 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4270 g_1422c4270 read 4
 *   0x1422c4274 g_1422c4274 read 4
 *   0x1422dc4fc g_1422dc4fc read|addr|indexed 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dc1500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xe8_32, f0xec_32, f0xec_64, f0xf0_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc1500 sub_140dc1500 (926 bytes)
// likely: that there is no result (heuristic)
void sub_140dc1500(struct class_141e3f268 *this)
{
    uint32_t v1, v3, v4, v9, v14, v15, v18, v19;
    int32_t v2, v21;
    uint64_t v5, v7, v8, v10, v11, v12, v13, v17;
    int64_t v6;
    void *v16, *v20;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)&g_1422c4270;
    if (this->f0xe8_32 == v1) {
        return;
    }
    this->f0xe8_32 = v1;
    v2 = *(uint32_u *)&g_1422c4270;
    if (v2 >= 2) {
        v3 = *(uint32_u *)&g_1422c2a40;
        if ((v3 == 4 || v3 - 8 < 5 || (v3 == 0 && *(uint32_u *)&g_1422c4274 != v3)) && (uint32_t)v2 != *(uint32_u *)&g_1422c20b4) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"MSAA is enabled, but using a different sample count than the one deferred shaders were compiled for!  Rendering will be inefficient.") /* likely */;
        }
    }
    v4 = this->f0xe8_32;
    this->f0xec_32 = v4;
    this->f0xf0_32 = 0;
    if (v4 < 2) {
        return;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 1;
    v5 = sub_1402d7bd0(1, 0, 4);
    v6 = (uint32_t)v5;
    *(uint32_u *)&local_40[4] = v5;
    if ((int32_t)v5 < 1) {
        v7 = 0;
        v8 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
        local_48 = v7;
        v8 = v7;
    }
    *(uint32_u *)v7 = 2;
    *(uint32_u *)local_40 = 2;
    if ((int32_t)v5 > 1) {
        v9 = v6;
    } else {
        v6 = sub_1402d7bd0(2, (uint32_t)v5, 4);
        v9 = v6;
        *(uint32_u *)&local_40[4] = v6;
        if (v8 != 0 || (int32_t)v6 >= 1) {
            v7 = sub_140324c10(v8, (uint32_t)(v6 << 2), 8) /* likely */;
            local_48 = v7;
            v8 = v7;
            v6 = v9;
        } else {
            v8 = 0;
        }
    }
    *(uint32_u *)(v7 + 4) = 10;
    *(uint32_u *)local_40 = 3;
    if ((int32_t)v6 <= 2) {
        v6 = sub_1402d7bd0(3, v9, 4);
        v9 = v6;
        *(uint32_u *)&local_40[4] = v6;
        if (v8 != 0 || (int32_t)v6 >= 1) {
            v7 = sub_140324c10(v8, (uint32_t)(v6 << 2), 8) /* likely */;
            local_48 = v7;
            v8 = v7;
            v6 = v9;
        } else {
            v8 = 0;
        }
    }
    *(uint32_u *)(v7 + 8) = 15;
    *(uint32_u *)local_40 = 4;
    if ((int32_t)v6 <= 3) {
        v10 = sub_1402d7bd0(4, v9, 4);
        v9 = v10;
        *(uint32_u *)&local_40[4] = v10;
        if (v8 != 0 || (int32_t)v10 >= 1) {
            v7 = sub_140324c10(v8, (uint32_t)(v10 << 2), 8) /* likely */;
            local_48 = v7;
            v8 = v7;
        } else {
            v8 = 0;
        }
    }
    *(uint32_u *)(v7 + 12) = 28;
    *(uint32_u *)local_40 = 5;
    if ((int32_t)v9 <= 4) {
        v11 = sub_1402d7bd0(5, v9, 4);
        v9 = v11;
        *(uint32_u *)&local_40[4] = v11;
        if (v8 != 0 || (int32_t)v11 >= 1) {
            v7 = sub_140324c10(v8, (uint32_t)(v11 << 2), 8) /* likely */;
            local_48 = v7;
            v8 = v7;
        } else {
            v8 = 0;
        }
    }
    *(uint32_u *)(v7 + 16) = 19;
    *(uint32_u *)local_40 = 6;
    if ((int32_t)v9 <= 5) {
        v12 = sub_1402d7bd0(6, v9, 4);
        *(uint32_u *)&local_40[4] = v12;
        if (v8 != 0 || (int32_t)v12 >= 1) {
            v7 = sub_140324c10(v8, (uint32_t)(v12 << 2), 8) /* likely */;
            local_48 = v7;
        }
    }
    *(uint32_u *)(v7 + 20) = 11;
    v13 = v7;
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)(g_1422dc4fc + (int64_t)*(int32_u *)v13 * 48);
        shadow_0 = 0;
        v16 = (void *)this->f0xa0_64;
        v17 = v15 == 44 ? 45 : v15;
        VCALL(v16, 29)(v16, v17, &shadow_0) /* likely */;
        if ((shadow_0 & 0x240000) == 0) {
            sub_1403e43f0(0, u"DX11 CSAA/MSAA mode is not supported on this format (Fmt=%d). Disabling Multisampling.", v17) /* likely */;
            this->f0xec_64 = 1;
            break;
        }
        v18 = this->f0xec_32;
        if (v18 == 0) goto continue_b40;
        v19 = v18;
        do {
            shadow_1 = 0;
            v20 = (void *)this->f0xa0_64;
            if ((int32_t)VCALL(v20, 30)(v20, v17, v19, &shadow_1) /* likely */ >= 0 && shadow_1 != 0) {
                this->f0xec_32 = v19;
                this->f0xf0_32 = 0;
                goto continue_b40;
            }
            v19 = v19 - 1;
        } while (v19 != 0);
    continue_b40:
        v21 = v14 + 1;
        if (v21 >= 6) break;
        v13 = v13 + 4;
        v14 = v21;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
