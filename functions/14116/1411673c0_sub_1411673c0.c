/* sub_1411673c0 @ 0x1411673c0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\longrangematcher.cpp:1146
 * contains code of (likely; no name: none is this function's alone): oo2::LRM_CascadeGetSetByChunkIndex (v:\devel\projects\oodle2\core\longrangematcher.cpp:1146)
 * 417 bytes, 30 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141167405 sub_141123040
 *   0x14116744d sub_1411687a0
 *   0x141167480 (indirect)
 *   0x1411674ef sub_1411687a0
 *   0x141167520 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a038 "v:\\devel\\projects\\oodle2\\core\\longrangematcher.cpp"
 *   0x141f4a0f0 "! casc->lrms[0].empty()"
 *   0x141f4a108 "oo2::LRM_CascadeGetSetByChunkIndex"
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_1411673c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411673c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411673c0_1) == 24, "");

// 0x1411673c0 sub_1411673c0 (417 bytes)
// likely: that there is no result (heuristic)
void sub_1411673c0(void *a1, struct s_1411673c0_1 *a2, uint32_t a3)
{
    int32_t v1, v12;
    void *v2, *v10, *v20;
    int64_t v3, v13;
    uint64_t v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19;
    uint32_t v11;

    if (a3 == 0) {
        return;
    }
    if (*(uint64_u *)(a1 + 16) == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v1 = a3;
    v2 = a1;
    v3 = 0;
    for (;;) {
        if (v1 == 0) {
            return;
        }
        if (((uint8_t)v1 & 1) == 0) goto continue_b15;
        v4 = *(uint64_u *)(*(uint64_u *)v2 + ((int64_t)v1 << 3) - 8);
        v5 = a2->f0x10_64;
        v6 = v5 + 1;
        if (v6 <= a2->f0x8_64) {
            v7 = a2->f0x0_64 + (v5 << 3);
            if (v7 != 0) {
                *(uint64_u *)v7 = v4;
                v5 = a2->f0x10_64;
            }
            a2->f0x10_64 = v5 + 1;
            goto continue_b15;
        }
        v8 = sub_1411687a0(a2, v6, v5);
        v9 = a2->f0x10_64;
        v10 = (void *)(a2->f0x0_64 + (v9 << 3));
        if (v10 != NULL) {
            *(uint64_u *)v10 = v4;
            v9 = a2->f0x10_64;
        }
        a2->f0x10_64 = v9 + 1;
        if (v8 == 0) goto continue_b15;
        ((fn_t)*(uint64_u *)&g_142398528)(v8, v9, v10) /* likely */;
    continue_b15:
        v11 = v1 >> 1;
        v3 = v3 + 1;
        if (v3 < 8) {
            v1 = v11;
            v2 = v2 + 24;
        } else {
            if (v11 == 0) {
                return;
            }
            v12 = ((uint64_t)v11 << 1) - 3;
            if (v12 < 0) {
                return;
            }
            v13 = v12;
            for (;;) {
                v14 = a2->f0x10_64;
                v15 = v14 + 1;
                v16 = *(uint64_u *)(*(uint64_u *)(a1 + 168) + (v13 << 3));
                if (v15 <= a2->f0x8_64) {
                    v17 = a2->f0x0_64 + (v14 << 3);
                    if (v17 != 0) {
                        *(uint64_u *)v17 = v16;
                        v14 = a2->f0x10_64;
                    }
                    a2->f0x10_64 = v14 + 1;
                } else {
                    v18 = sub_1411687a0(a2, v15, v14);
                    v19 = a2->f0x10_64;
                    v20 = (void *)(a2->f0x0_64 + (v19 << 3));
                    if (v20 != NULL) {
                        *(uint64_u *)v20 = v16;
                        v19 = a2->f0x10_64;
                    }
                    a2->f0x10_64 = v19 + 1;
                    if (v18 != 0) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v18, v19, v20) /* likely */;
                    }
                }
                v13 = v13 - 1;
                if (v13 <= -1) {
                    return;
                }
            }
        }
    }
}
