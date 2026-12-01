/* sub_1403eac40 @ 0x1403eac40
 * 497 bytes, 36 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403eac75 wcslen (import)
 *   0x1403eaca2 sub_140324c10
 *   0x1403eacbf memcpy (import)
 *   0x1403eacd3 wcslen (import)
 *   0x1403ead05 sub_140324c10
 *   0x1403ead23 memcpy (import)
 *   0x1403ead43 sub_1402d9420
 *   0x1403ead9d _wcsicmp (import)
 *   0x1403eadca sub_140324820
 *   0x1403eade5 (indirect)
 *   0x1403eadf0 sub_14033f150
 *   0x1403eadfe sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e4bf40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1403eac40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x98_64, f0xa0_32 */

// 0x1403eac40 sub_1403eac40 (497 bytes)
// likely: that there is no result (heuristic)
void sub_1403eac40(struct class_141e4bf40 *this, void *a2)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v17;
    int32_t v8, v11;
    uint32_t v10, v16;
    void *v18;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2 == NULL;
    if (v1 || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v2;
    local_1c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    if (v1 || *(uint16_u *)a2 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v5;
    local_2c = v5;
    if ((int32_t)v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_38 = v6;
        v7 = v6;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, a2, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    v8 = this->f0xa0_32;
    if (v8 != 0) {
        v9 = this->f0x98_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)this + 144 : 0) | v9) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v8 - 1)) << 2));
        v11 = v10;
        while (v11 != -1) {
            v12 = (int64_t)v11 << 5;
            v13 = v12 + this->f0x58_64;
            if (*(uint32_u *)(v13 + 8) == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = *(uint64_u *)v13;
            }
            if ((uint32_t)_wcsicmp(v14, (uint32_t)v5 != 0 ? v7 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_1403eada7;
            if (v11 == -1) break;
            v15 = this->f0x58_64 + v12;
            goto L_b25;
        continue_1403eada7:
            v16 = *(uint32_u *)(this->f0x58_64 + v12 + 24);
            v11 = v16;
        }
    }
    v15 = 0;
L_b25:
    v17 = v15 == 0 ? 0 : v15 + 16;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if (v17 != 0) {
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            VCALL(v18, 0)(v18, 1) /* likely */;
        }
        sub_14033f150((void *)this + 88, &local_28);
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
