/* sub_1403e95f0 @ 0x1403e95f0
 * 408 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9628 wcslen (import)
 *   0x1403e965a sub_140324c10
 *   0x1403e9678 memcpy (import)
 *   0x1403e968e sub_1402d9420
 *   0x1403e96ed _wcsicmp (import)
 *   0x1403e971a sub_140324820
 *   0x1403e9750 wcslen (import)
 *   0x1403e9767 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b7c070 g_141b7c070 stored
 * class: class_141e4bf40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1403e95f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_32 */

// 0x1403e95f0 sub_1403e95f0 (408 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403e95f0(struct class_141e4bf40 *this, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12, v14;
    int32_t v5, v8;
    uint32_t v7, v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;

    if (a3 == 0) {
        local_38 = (uint64_t)&g_141b7c070;
        *(uint64_u *)local_30 = 0;
        local_28 = (uint32_t)wcslen(a2) /* likely */;
        this->vt->vf8__purecall(this, &local_38, a2) /* likely */;
        v1 = *(ptr_u *)local_30;
    } else {
        if (a2 == NULL || *(uint16_u *)a2 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_38 = 0;
        *(uint32_u *)local_30 = v2;
        *(uint32_u *)&local_30[4] = v2;
        if ((int32_t)v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_38 = v3;
            v4 = v3;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
        }
        v5 = this->f0x50_32;
        if (v5 != 0) {
            v6 = this->f0x48_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 64 : 0) | v6) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v5 - 1)) << 2));
            v8 = v7;
            while (v8 != -1) {
                v9 = (int64_t)v8 << 5;
                v10 = v9 + this->f0x8_64;
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = *(uint64_u *)v10;
                }
                if ((uint32_t)_wcsicmp(v11, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_1403e96f7;
                if (v8 == -1) break;
                v12 = this->f0x8_64 + v9;
                goto L_b18;
            continue_1403e96f7:
                v13 = *(uint32_u *)(v9 + this->f0x8_64 + 24);
                v8 = v13;
            }
        }
        v12 = 0;
    L_b18:
        v14 = v12 == 0 ? 0 : v12 + 16;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        if (v14 != 0) {
            v1 = *(ptr_u *)v14;
        } else {
            v1 = NULL;
        }
    }
    return v1;
}
