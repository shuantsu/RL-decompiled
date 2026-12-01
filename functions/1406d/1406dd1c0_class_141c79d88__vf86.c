/* class_141c79d88::vf86 @ 0x1406dd1c0
 * name: class_141c79d88::vf86 (vtable); C name class_141c79d88__vf86
 * 246 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dd1dd sub_140ba5580
 *   0x1406dd1e9 sub_140ba6ef0
 *   0x1406dd210 sub_1403c3700
 *   0x1406dd230 sub_140ba5580
 *   0x1406dd23c sub_140ba6ef0
 *   0x1406dd25d sub_1403c3700
 *   0x1406dd27a sub_1403ada40
 *   0x1406dd2a6 sub_1403b9410
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c78560 u"engine-ini:Engine.Engine.NetworkDevice"
 *   0x141c785b0 u"engine-ini:Engine.Engine.FallbackNetworkDevice"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x14250a698 g_14250a698 read|write 8
 * class: class_141c79d88 (slot 86, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 86 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 86 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 86 of 0x141e67020 vtable_141e67020 [code]
 *   slot 86 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf86()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1406dd1c0 class_141c79d88__vf86 (246 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf86(void)
{
    struct s_1403ab3f0_0 *v1;
    struct s_1403b9410_0 *v2;
    struct s_1403ab3f0_0 *v3;
    struct s_1403b9410_1 *v4;

    v1 = *(ptr_u *)&g_14250a698;
    if (v1 == NULL) {
        *(uint64_u *)&g_14250a698 = sub_140ba5580(u"Engine");
        sub_140ba6ef0();
        v1 = *(ptr_u *)&g_14250a698;
    }
    v2 = (struct s_1403b9410_0 *)sub_1403c3700(v1, 0, u"engine-ini:Engine.Engine.NetworkDevice", 0, 8192, 0);
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14250a698;
        if (v3 == NULL) {
            *(uint64_u *)&g_14250a698 = sub_140ba5580(u"Engine");
            sub_140ba6ef0();
            v3 = *(ptr_u *)&g_14250a698;
        }
        v2 = (struct s_1403b9410_0 *)sub_1403c3700(v3, 0, u"engine-ini:Engine.Engine.FallbackNetworkDevice", 0, 0, 0);
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (struct s_1403b9410_1 *)sub_1403ada40();
    sub_1403b9410(v2, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    return;
}
