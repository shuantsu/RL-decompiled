/* sub_1417d3230 @ 0x1417d3230
 * 582 bytes, 25 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd401, unwind sub_1419fd41e
 * calls:
 *   0x1417d32da (indirect)
 *   0x1417d32ed class_142080e98::class_142080e98
 *   0x1417d3325 sub_141753c30
 *   0x1417d333c sub_14180bd60
 *   0x1417d3347 sub_14180bf00
 *   0x1417d3357 (indirect)
 *   0x1417d33d0 (indirect)
 *   0x1417d33e6 class_142080e98::class_142080e98
 *   0x1417d341e sub_141753c30
 *   0x1417d3439 sub_14180bd60
 *   0x1417d3444 sub_14180bf00
 *   0x1417d3455 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207aa28 g_14207aa28 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417d3230(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x788_64, f0x790_64, f0x798_64, f0x7b8_64, f0x7c0_64, f0x7c8_64, f0x8b8_32, f0x8c4_32 */

struct class_14207aa28; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_16 */

// 0x1417d3230 sub_1417d3230 (582 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d3230(struct class_14207a490 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v14, v16;
    uint64_t v7, v9, v13, v15, v19;
    void *v11, *v17;
    struct class_14207aa28 *v12;
    struct class_14207aa28 *v18;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a6;
    v2 = a5;
    local_58 = 0xfffffffffffffffe;
    v3 = this->f0x8b8_32;
    v4 = this->f0x8c4_32;
    v5 = v3 == 0 ? 0xffffffff : v3;
    v6 = v4 == 0 ? 0xffffffff : v4;
    if (a2 == 0) {
        v7 = 0xffffffff;
    } else {
        v8 = 0;
        v9 = a2;
        do {
            if (v8 <= 31) {
                while (((uint8_t)(v5 >> ((uint8_t)v8 & 0x1f)) & 1) == 0) {
                    v10 = v8 + 1;
                    if (v10 >= 32) {
                        v8 = v10;
                        break;
                    }
                    v8 = v10;
                }
            }
            v11 = *(ptr_u *)&g_1425578d0;
            v12 = (struct class_14207aa28 *)VCALL(v11, 2)(v11, 32, 128) /* likely */;
            local_50 = (uint64_t)v12;
            if (v12 != NULL) {
                class_142080e98__ctor((struct class_142080e98 *)v12);
                v12->vt = (void *)&g_14207aa28;
                v12->f0x10_64 = (uint64_t)this;
                v12->f0x18_16 = 0;
            }
            v13 = this->f0x790_64;
            if (this->f0x798_64 <= v13) {
                sub_141753c30((void *)this + 1928, (uint32_t)(((int64_t)(v13 - this->f0x788_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0x790_64 = v12;
            this->f0x790_64 = this->f0x790_64 + 8;
            sub_14180bd60(v12, a4);
            sub_14180bf00(v12, v2);
            v7 = v12->vt->vf2_SetThreadAffinityMask(v12, v5) /* likely */;
            v8 = (v8 != 32 ? v8 : 0) + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if (a3 == 0) {
        return v7;
    }
    v14 = 0;
    v15 = a3;
    do {
        if (v14 <= 31) {
            while (((uint8_t)(v6 >> ((uint8_t)v14 & 0x1f)) & 1) == 0) {
                v16 = v14 + 1;
                if (v16 >= 32) {
                    v14 = v16;
                    break;
                }
                v14 = v16;
            }
        }
        v17 = *(ptr_u *)&g_1425578d0;
        v18 = (struct class_14207aa28 *)VCALL(v17, 2)(v17, 32, 128) /* likely */;
        if (v18 != NULL) {
            class_142080e98__ctor((struct class_142080e98 *)v18);
            v18->vt = (void *)&g_14207aa28;
            v18->f0x10_64 = (uint64_t)this;
            v18->f0x18_16 = 1;
        }
        v19 = this->f0x7c0_64;
        if (this->f0x7c8_64 <= v19) {
            sub_141753c30((void *)this + 1976, (uint32_t)(((int64_t)(v19 - this->f0x7b8_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)this->f0x7c0_64 = v18;
        this->f0x7c0_64 = this->f0x7c0_64 + 8;
        sub_14180bd60(v18, a4);
        sub_14180bf00(v18, v1);
        v7 = v18->vt->vf2_SetThreadAffinityMask(v18, v6) /* likely */;
        v14 = (v14 != 32 ? v14 : 0) + 1;
        v15 = v15 - 1;
    } while (v15 != 0);
    return v7;
}
