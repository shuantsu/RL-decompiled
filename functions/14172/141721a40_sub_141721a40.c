/* sub_141721a40 @ 0x141721a40
 * 137 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fae10, unwind sub_1419fae2d, unwind sub_1419fae4a
 * calls:
 *   0x141721a64 sub_14038f5c0
 *   0x141721a76 ExtensionQuickLoad::ExtensionQuickLoad
 *   0x141721a85 sub_14038f5c0
 *   0x141721a97 ExtensionPerformanceIdentifier::ExtensionPerformanceIdentifier
 *   0x141721aa6 sub_14038f5c0
 *   0x141721ab8 ExtensionScreenSpaceSurface::ExtensionScreenSpaceSurface
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141721a40(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h */

struct ExtensionPerformanceIdentifier; /* likely: a class, its layout is in types.h */

struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h */

// 0x141721a40 sub_141721a40 (137 bytes)
// likely: the result (heuristic)
void *sub_141721a40(uint32_t a1)
{
    struct ExtensionScreenSpaceSurface *v1;
    struct NxExtension *v2;
    struct ExtensionPerformanceIdentifier *v3;
    struct ExtensionQuickLoad *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1 == 0) {
        v1 = (struct ExtensionScreenSpaceSurface *)sub_14038f5c0(672) /* likely */;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct NxExtension *)ExtensionScreenSpaceSurface__ctor(v1);
        }
    } else if (a1 == 1) {
        v3 = (struct ExtensionPerformanceIdentifier *)sub_14038f5c0(104) /* likely */;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct NxExtension *)ExtensionPerformanceIdentifier__ctor(v3);
        }
    } else if (a1 != 2) {
        v2 = NULL;
    } else {
        v4 = (struct ExtensionQuickLoad *)sub_14038f5c0(152) /* likely */;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct NxExtension *)ExtensionQuickLoad__ctor(v4);
        }
    }
    return (void *)v2;
}
