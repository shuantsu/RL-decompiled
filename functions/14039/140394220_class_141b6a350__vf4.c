/* class_141b6a350::vf4 @ 0x140394220
 * name: class_141b6a350::vf4 (vtable); C name class_141b6a350__vf4
 * 362 bytes, 25 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039424f wcslen (import)
 *   0x14039427c sub_140324c10
 *   0x140394299 memcpy (import)
 *   0x1403942b9 sub_1402d9420
 *   0x14039431f _wcsicmp (import)
 *   0x14039434f sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b6a350 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i32@rax class_141b6a350__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xe8_64, f0xf0_32 */

// 0x140394220 class_141b6a350__vf4 (362 bytes)
// likely: the result (heuristic)
int32_t class_141b6a350__vf4(struct class_141b6a350 *this, void *a2)
{
    uint64_t v1, v2, v3, v5, v8, v9, v10, v11, v13;
    int32_t v4, v7;
    uint32_t v6, v12, v14;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v1;
    local_1c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_28 = v2;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v4 = this->f0xf0_32;
    if (v4 != 0) {
        v5 = this->f0xe8_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)this + 224 : 0) | v5) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v4 - 1)) << 2));
        v7 = v6;
        while (v7 != -1) {
            v8 = (int64_t)v7 << 5;
            v9 = v8 + this->f0xa8_64;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, (uint32_t)v1 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140394329;
            if (v7 == -1) break;
            v11 = this->f0xa8_64 + v8;
            goto L_b17;
        continue_140394329:
            v12 = *(uint32_u *)(this->f0xa8_64 + v8 + 24);
            v7 = v12;
        }
    }
    v11 = 0;
L_b17:
    v13 = v11 == 0 ? 0 : v11 + 16;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = *(uint32_u *)v13;
    }
    return v14;
}
