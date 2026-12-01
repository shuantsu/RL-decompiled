/* sub_140feff70 @ 0x140feff70
 * 472 bytes, 21 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feff8b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140feff9f class_141f1f0a0::class_141f1f0a0
 *   0x140ff0051 (indirect)
 *   0x140ff0086 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff0093 class_141f1f3f8::class_141f1f3f8
 *   0x140ff009a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff00a7 class_141f1f390::class_141f1f390
 *   0x140ff00c3 (indirect)
 *   0x140ff0106 sub_141031380
 *   0x140ff011e (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1a790 g_141f1a790 stored
 *   0x141f1aa20 g_141f1aa20 stored
 *   0x141f1aa48 g_141f1aa48 stored
 * interface:
 *   signature: i64@rax sub_140feff70(i8 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x24_32, f0xcc_8, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_32, f0x124_16, f0x126_32, f0x12a_16, f0x12c_8, f0x12d_8, f0x12e_8 */

struct class_141f1f3f8; /* likely: a class, its layout is in types.h */

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140feff70 sub_140feff70 (472 bytes)
// likely: the result (heuristic)
struct class_141f1a790 *sub_140feff70(uint8_t a1)
{
    struct class_141f1a790 *v1;
    uint8_t v2, v3, v5;
    uint64_t v4, v6, v11;
    struct class_141f1f390 *v7;
    struct class_141f1f390 *v8;
    struct class_141f1f3f8 *v9;
    uint32_t v10;

    v1 = (struct class_141f1a790 *)AK__MemoryMgr__Malloc(2, 304) /* likely */;
    if (v1 != NULL) {
        class_141f1f0a0__ctor((struct class_141f1f0a0 *)v1);
        v2 = v1->f0x12d_8;
        v1->f0x12e_8 = v1->f0x12e_8 & 0xfe;
        v1->f0x12c_8 = v1->f0x12c_8 & 0xc0;
        v1->vt = (void *)&g_141f1a790;
        v3 = (v2 & 7) | 0x90;
        v1->f0xf8_64 = 0;
        v1->f0x8_64 = (uint64_t)&g_141f17970;
        v1->f0x10_64 = (uint64_t)&g_141f1aa20;
        v1->class_141f1cf80_base.vt = (void *)&g_141f1aa48;
        v1->f0x100_64 = 0;
        v1->f0x108_64 = 0;
        v1->f0x110_64 = 0;
        v1->f0x12d_8 = ((v3 ^ a1) & 7) ^ v3;
        v1->f0x118_64 = 0;
        v1->f0x120_32 = 0;
        v1->f0x126_32 = 0;
        v1->f0x124_16 = 1;
        v1->f0x12a_16 = 0;
        v4 = (uint64_t)v1->vt->vf15;
        if (v4 == (uint64_t)sub_14028ee00) {
            v5 = 0;
        } else {
            v6 = sub_14028ee00(v1) /* virtual call, resolved: the receiver's vtable is stored above */ /* likely */;
            if ((uint32_t)v6 == 0 || (uint32_t)v6 == 10) {
                v5 = 64;
            } else {
                v5 = 0;
            }
        }
        v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
        v1->f0xcc_8 = v1->f0xcc_8 | v5;
        if ((v1->f0x12d_8 & 7) != 1) {
            v7 = (struct class_141f1f390 *)AK__MemoryMgr__Malloc(2, 24) /* likely */;
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct class_141f1f390 *)class_141f1f390__ctor(v7);
            }
        } else {
            v9 = (struct class_141f1f3f8 *)AK__MemoryMgr__Malloc(2, 24) /* likely */;
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct class_141f1f390 *)class_141f1f3f8__ctor(v9);
            }
        }
        v1->f0xf8_64 = (uint64_t)v8;
        if (v8 != NULL) {
            if ((uint32_t)v8->vt->vf1__purecall(v8) /* likely */ == 1) {
                return v1;
            }
        }
        v10 = v1->f0x24_32;
        v1->f0x24_32 = v10 - 1;
        if (v10 == 1) {
            v11 = *(uint64_u *)(v1->f0x10_64 + 24);
            if (v11 != (uint64_t)sub_140fbdd20) {
                ((fn_t)v11)((void *)v1 + 16) /* likely */;
                return NULL;
            }
            sub_141031380((void *)v1 + 16, 0);
            return NULL;
        }
    }
    return NULL;
}
