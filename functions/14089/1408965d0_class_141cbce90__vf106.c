/* class_141cbce90::vf106 @ 0x1408965d0
 * name: class_141cbce90::vf106 (vtable); C name class_141cbce90__vf106
 * 354 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140896601 sub_140398300
 *   0x14089662b sub_140876610
 *   0x1408966ae _wcsicmp (import)
 *   0x140896701 sub_140324820
 *   0x140896716 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb16d8 u"Spawned %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbce90 (slot 106, overrides class_141cbcb38::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: void class_141cbce90__vf106(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cbcb38::vf98 at 0x14089c240, through class_141cbcb38::vf106
 * virtual caller (likely): class_141cbcb38::vf98 at 0x14089c7f9, through class_141cbcb38::vf106
 */
struct class_141cbce90; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x1d0_32 */

struct s_1408965d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408965d0_32) == 36, "");

// 0x1408965d0 class_141cbce90__vf106 (354 bytes)
// likely: that there is no result (heuristic)
void class_141cbce90__vf106(struct class_141cbce90 *this, uint64_t a2)
{
    int32_t v1, v7, v13;
    void *v2;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v14;
    uint32_t v5, v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140398300(&local_18, u"Spawned %d", this->f0x1d0_32) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
    v1 = *(uint32_u *)local_20;
    if (v1 >= 1) {
        v2 = (void *)local_28;
        v3 = (uint32_t)v1;
        do {
            *(uint64_u *)*(uint64_u *)v2 = a2;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = this->f0x100_64 + 32;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 2) == 0 && (((uint8_t)v5 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v4 = v5 | 1;
    }
    if ((int32_t)this->f0x108_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v9 = v6 + this->f0x100_64;
            if (*(uint32_u *)(v9 + 24) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)(v9 + 16);
            }
            if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_1408966b8;
            v11 = this->f0x100_64 + (int64_t)v7 * 72 + 32;
            v12 = *(uint32_u *)v11;
            if (((uint8_t)v12 & 2) != 0 || (((uint8_t)v12 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto L_b19;
            *(uint32_u *)v11 = v12 | 1;
            goto L_b19;
        continue_1408966b8:
            v13 = v7 + 1;
            v6 = v6 + 72;
            v7 = v13;
        } while (v7 < (int32_t)this->f0x108_32);
    }
L_b19:
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v14 = local_18;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
