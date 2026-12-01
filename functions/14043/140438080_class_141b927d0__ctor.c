/* class_141b927d0::class_141b927d0 @ 0x140438080
 * name: class_141b927d0::class_141b927d0 (vtable); C name class_141b927d0__ctor
 * 491 bytes, 12 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf530
 * calls:
 *   0x140438098 class_141b91da8::class_141b91da8 (2)
 *   0x1404380d4 sub_14038f5c0
 *   0x14043814b class_141b5e8a8::class_141b5e8a8
 *   0x140438172 sub_1403ad9a0
 *   0x14043817e sub_1403ae6f0
 *   0x1404381a0 sub_140ba5580
 *   0x1404381ac sub_140ba6ef0
 *   0x1404381be sub_14033a060
 *   0x1404381df sub_1403c3700
 *   0x1404381ef sub_1403ada40
 *   0x14043821b sub_1403b9410
 *   0x140438246 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b87e2a u"DemoRecDriver"
 *   0x141b87e50 u"engine-ini:Engine.Engine.DemoRecordingDevice"
 * globals:
 *   0x141b927d0 g_141b927d0 stored
 *   0x141b92a60 g_141b92a60 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3a88 g_1424f3a88 read|write 8
 *   0x14250a698 g_14250a698 read|write 8
 * constructor candidate of class_141b927d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b927d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b927d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_64 */

struct s_1406d2ec0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140438080 class_141b927d0__ctor (491 bytes)
// likely: the result (heuristic)
struct class_141b927d0 *class_141b927d0__ctor(struct class_141b927d0 *this, struct s_1406d2ec0_1 *a2)
{
    struct s_1403ab3f0_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    void *v5, *v8;
    struct s_1403b9410_0 *v6;
    struct s_1403b9410_1 *v7;

    class_141b91da8__ctor_2((struct class_141b91da8 *)this, a2);
    this->vt = (void *)&g_141b927d0;
    this->f0xd8_64 = (uint64_t)&g_141b92a60;
    this->f0xe0_64 = 0;
    v1 = *(ptr_u *)&g_1424f3a88;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 920, 0x1000000c, 0, u"DemoRecDriver", u"Engine", u"Engine", 0x408408400004000, class_141b92480__ctor, sub_140463440, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f3a88 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f3a88;
        }
        v5 = *(ptr_u *)&g_14250a698;
        if (v5 == NULL) {
            *(uint64_u *)&g_14250a698 = sub_140ba5580(u"Engine");
            sub_140ba6ef0();
            v5 = *(ptr_u *)&g_14250a698;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424f3a88;
    }
    v6 = (struct s_1403b9410_0 *)sub_1403c3700(v1, 0, u"engine-ini:Engine.Engine.DemoRecordingDevice", 0, 0, 0);
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    v8 = (void *)sub_1403b9410(v6, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    this->f0xe8_64 = (uint64_t)v8;
    if ((uint32_t)VCALL(v8, 84)(v8, (void *)this + 216, (void *)this + 120, (void *)this + 264) /* likely */ == 0) {
        this->f0xe8_64 = 0;
    }
    return this;
}
