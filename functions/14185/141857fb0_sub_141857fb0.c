/* sub_141857fb0 @ 0x141857fb0
 * 199 bytes, 17 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff910, unwind sub_1419ff92d, unwind sub_1419ff94a
 * calls:
 *   0x141857fe0 sub_141747170
 *   0x141857ff4 (indirect)
 *   0x141858004 class_1420a09d0::class_1420a09d0
 *   0x14185800c sub_1418f2d20
 *   0x141858013 sub_1418ef1e0
 *   0x14185801a sub_141747170
 *   0x141858030 (indirect)
 *   0x141858040 class_1420a0d28::class_1420a0d28
 *   0x141858048 sub_141747170
 *   0x14185805c (indirect)
 *   0x14185806c class_1420a0bf0::class_1420a0bf0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141857fb0(i32 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a09d0; /* likely: a class, its layout is in types.h */

struct class_1420a0d28; /* likely: a class, its layout is in types.h */

struct class_1420a0bf0; /* likely: a class, its layout is in types.h */

// 0x141857fb0 sub_141857fb0 (199 bytes)
// likely: the result (heuristic)
void *sub_141857fb0(uint32_t a1)
{
    void *v1, *v3, *v4;
    struct class_1420a2fe8 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1 == 0) {
        v1 = (void *)sub_141747170();
        v2 = (struct class_1420a2fe8 *)VCALL(v1, 0)(v1, 56, 22) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_1420a2fe8 *)class_1420a0bf0__ctor((struct class_1420a0bf0 *)v2);
        }
    } else if (a1 == 1) {
        v3 = (void *)sub_141747170();
        v2 = (struct class_1420a2fe8 *)VCALL(v3, 0)(v3, 264, 23) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_1420a2fe8 *)class_1420a0d28__ctor((struct class_1420a0d28 *)v2);
        }
    } else if (a1 == 2) {
        v2 = (struct class_1420a2fe8 *)sub_1418ef1e0();
    } else if (a1 == 3) {
        v2 = (struct class_1420a2fe8 *)sub_1418f2d20();
    } else if (a1 == 4) {
        v4 = (void *)sub_141747170();
        v2 = (struct class_1420a2fe8 *)VCALL(v4, 0)(v4, 48, 20) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_1420a2fe8 *)class_1420a09d0__ctor((struct class_1420a09d0 *)v2);
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}
