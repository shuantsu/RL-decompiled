/* sub_1403e9460 @ 0x1403e9460
 * 335 bytes, 22 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e948f wcslen (import)
 *   0x1403e94bc sub_140324c10
 *   0x1403e94d9 memcpy (import)
 *   0x1403e94f9 sub_1402d9420
 *   0x1403e9550 _wcsicmp (import)
 *   0x1403e958d sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e4bf40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1403e9460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x98_64, f0xa0_32 */

// 0x1403e9460 sub_1403e9460 (335 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403e9460(struct class_141e4bf40 *this, void *a2)
{
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12, v13;
    int32_t v4, v8;
    void *v5;
    uint32_t v7, v14;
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
    v4 = this->f0xa0_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = this->f0x98_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 144 : 0) | v6) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v4 - 1)) << 2));
        if (v7 == -1) {
            v5 = NULL;
        } else {
            v8 = v7;
            do {
                v9 = (int64_t)v8 << 5;
                v10 = v9 + this->f0x58_64;
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = *(uint64_u *)v10;
                }
                if ((uint32_t)_wcsicmp(v11, (uint32_t)v1 != 0 ? v3 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_1403e955a;
                if (v8 == -1) {
                    v5 = NULL;
                    goto L_b19;
                }
                v12 = this->f0x58_64 + v9;
                v13 = v12 == 0 ? 0 : v12 + 16;
                if (v13 == 0) {
                    v5 = NULL;
                    goto L_b19;
                }
                v5 = *(ptr_u *)v13;
                goto L_b19;
            continue_1403e955a:
                v14 = *(uint32_u *)(this->f0x58_64 + v9 + 24);
                v8 = v14;
            } while (v8 != -1);
            v5 = NULL;
        }
    }
L_b19:
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v5;
}
