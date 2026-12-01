/* sub_140b161d0 @ 0x140b161d0
 * 528 bytes, 23 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbf60
 * calls:
 *   0x140b16205 sub_14038f5c0
 *   0x140b16217 class_141d46cb0::class_141d46cb0
 *   0x140b16229 sub_14038f5c0
 *   0x140b16246 memset (import)
 *   0x140b1624e class_141b8b9a0::class_141b8b9a0
 *   0x140b16278 sub_14038f5c0
 *   0x140b16295 memset (import)
 *   0x140b1629d class_141d46e60::class_141d46e60
 *   0x140b162af sub_14038f5c0
 *   0x140b162cc memset (import)
 *   0x140b162d4 class_141b8b9a0::class_141b8b9a0
 *   0x140b162fe sub_14038f5c0
 *   0x140b16313 class_141b8b9a0::class_141b8b9a0
 *   0x140b16341 sub_14038f5c0
 *   0x140b1635e memset (import)
 *   0x140b16366 class_141d46f98::class_141d46f98
 *   0x140b16375 sub_14038f5c0
 *   0x140b16392 memset (import)
 *   0x140b1639a class_141b8b9a0::class_141b8b9a0
 *   0x140b163cb (indirect)
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d46d60 g_141d46d60 stored
 *   0x141d46de0 g_141d46de0 stored
 *   0x141d46f18 g_141d46f18 stored
 *   0x141d47018 g_141d47018 stored
 * interface:
 *   signature: i64@rax sub_140b161d0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b12b00_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141d46cb0; /* likely: a class, its layout is in types.h; fields used here: f0x27a_8, f0x27b_8, f0x2ac_32 */

struct class_141d46e60; /* likely: a class, its layout is in types.h */

struct class_141d46f98; /* likely: a class, its layout is in types.h */

// 0x140b161d0 sub_140b161d0 (528 bytes)
// likely: the result (heuristic)
struct class_141d46cb0 *sub_140b161d0(uint64_t a1, uint32_t a2)
{
    struct class_141d46cb0 *v1;
    struct class_141d46cb0 *v2;
    struct class_141d46e60 *v3;
    struct class_141d46f98 *v4;

    if (a2 > 6) {
        v1 = NULL;
    } else {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            v2 = (struct class_141d46cb0 *)sub_14038f5c0(688) /* likely */;
            if (v2 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct class_141d46cb0 *)class_141d46cb0__ctor(v2);
            }
            break;
        case 1:
            v1 = (struct class_141d46cb0 *)sub_14038f5c0(688) /* likely */;
            if (v1 != NULL) {
                memset(v1, 0, 688) /* likely */;
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
                v1->f0x27a_8 = 0;
                v1->f0x2ac_32 = v1->f0x2ac_32 & 0xfffffffc;
                v1->vt = (void *)&g_141d46d60;
            }
            break;
        case 2:
            v3 = (struct class_141d46e60 *)sub_14038f5c0(688) /* likely */;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                memset(v3, 0, 688) /* likely */;
                v1 = (struct class_141d46cb0 *)class_141d46e60__ctor(v3);
            }
            break;
        case 3:
            v1 = (struct class_141d46cb0 *)sub_14038f5c0(688) /* likely */;
            if (v1 != NULL) {
                memset(v1, 0, 688) /* likely */;
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
                v1->f0x27a_8 = 0;
                v1->f0x2ac_32 = v1->f0x2ac_32 & 0xfffffffc;
                v1->vt = (void *)&g_141d46f18;
            }
            break;
        case 4:
            v1 = (struct class_141d46cb0 *)sub_14038f5c0(688) /* likely */;
            if (v1 != NULL) {
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
                v1->f0x27a_8 = 0;
                v1->vt = (void *)&g_141d46de0;
                v1->f0x2ac_32 = v1->f0x2ac_32 & 0xfffffffe;
                v1->f0x2ac_32 = v1->f0x2ac_32 | 2;
            }
            break;
        case 5:
            v4 = (struct class_141d46f98 *)sub_14038f5c0(688) /* likely */;
            if (v4 == NULL) {
                v1 = NULL;
            } else {
                memset(v4, 0, 688) /* likely */;
                v1 = (struct class_141d46cb0 *)class_141d46f98__ctor(v4);
            }
            break;
        case 6:
            v1 = (struct class_141d46cb0 *)sub_14038f5c0(688) /* likely */;
            if (v1 != NULL) {
                memset(v1, 0, 688) /* likely */;
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v1);
                v1->f0x27a_8 = 0;
                v1->f0x2ac_32 = v1->f0x2ac_32 & 0xfffffffc;
                v1->vt = (void *)&g_141d47018;
            }
            break;
        default:
            __unreachable();
        }
    }
    v1->f0x27b_8 = a2;
    v1->vt->vf6(v1) /* likely */;
    return v1;
}
