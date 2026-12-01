/* class_141d8c6b8::vf0 @ 0x140c24b70
 * name: class_141d8c6b8::vf0 (vtable); C name class_141d8c6b8__vf0
 * 244 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c24b8a (indirect)
 *   0x140c24bc2 sub_1402edc70
 *   0x140c24bfa sub_1402ed320
 *   0x140c24c30 sub_1402edc70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78788 u"PollingIntervalInMs"
 *   0x141d787b0 u"OnlineSubsystem"
 *   0x141d787d0 u"bAllowAsyncBlocking"
 *   0x141d787f8 u"OnlineSubsystem"
 *   0x141d78818 u"DebugTaskDelayInMs"
 *   0x141d78840 u"OnlineSubsystem"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c177c g_1423c177c read 4
 *   0x1424f2850 g_1424f2850 read 8
 *   0x14250aca8 g_14250aca8 write 4
 * class: class_141d8c6b8 (slot 0, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 0 of 0x141d8c6b8 vtable_141d8c6b8 [code]
 *   slot 0 of 0x141e19250 vtable_141e19250 [code]
 * interface:
 *   signature: i8@rax class_141d8c6b8__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0x98_32 */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140c24b70 class_141d8c6b8__vf0 (244 bytes)
// likely: the result (heuristic)
int8_t class_141d8c6b8__vf0(struct class_141d8c6b8 *this)
{
    void *v1;
    uint64_t v2;
    struct s_1402ec580_0 *v3;
    struct s_1402ec580_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424f2850;
    v2 = VCALL(v1, 1)(v1, 0, 0) /* likely */;
    shadow_0 = 50;
    this->f0x88_64 = v2;
    if ((uint32_t)sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystem", u"PollingIntervalInMs", &shadow_0, &g_1423b9700) != 0) {
        this->f0x90_32 = shadow_0;
    }
    v3 = *(ptr_u *)&g_1423b0d78;
    shadow_1 = 0;
    if ((uint32_t)sub_1402ed320(v3, u"OnlineSubsystem", u"bAllowAsyncBlocking", &shadow_1, &g_1423b9700) != 0) {
        this->f0x94_32 = shadow_1;
    }
    v4 = *(ptr_u *)&g_1423b0d78;
    shadow_2 = 0;
    if ((uint32_t)sub_1402edc70(v4, u"OnlineSubsystem", u"DebugTaskDelayInMs", &shadow_2, &g_1423b9700) != 0) {
        this->f0x98_32 = shadow_2;
    }
    *(uint32_u *)&g_14250aca8 = *(uint32_u *)&g_1423c177c;
    return this->f0x88_64 != 0;
}
