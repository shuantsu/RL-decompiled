/* class_141baf820::vf144 @ 0x1404aee70
 * name: class_141baf820::vf144 (vtable); C name class_141baf820__vf144
 * 422 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2720
 * calls:
 *   0x1404aee8b sub_14038f5c0
 *   0x1404aeebe class_141be4af0::class_141be4af0
 *   0x1404aeef3 sub_14038f5c0
 *   0x1404aef6b class_141b5e8a8::class_141b5e8a8
 *   0x1404aef91 sub_1403ad9a0
 *   0x1404aef9d sub_1403ae6f0
 *   0x1404aefb0 sub_1404be1b0
 *   0x1404aefbe sub_14033a060
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141baadda u"LandscapeGizmoActiveActor"
 * globals:
 *   0x141bafe38 g_141bafe38 stored
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5438 g_1424f5438 read|write 8
 * class: class_141baf820 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i64@rax class_141baf820__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141baf820; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct class_141bafe38; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64 */

struct s_1404aee70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404aee70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aee70_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404aee70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404aee70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aee70_33) == 136, "");

// 0x1404aee70 class_141baf820__vf144 (422 bytes)
// likely: the result (heuristic)
uint64_t class_141baf820__vf144(struct class_141baf820 *this)
{
    struct class_141bafe38 *v1;
    struct s_1404aee70_32 *v2;
    void *v3;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    uint64_t v6;
    struct s_1404aee70_33 *v7;

    v1 = (struct class_141bafe38 *)sub_14038f5c0(256) /* likely */;
    if (v1 != NULL) {
        class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
        v1->vt = (void *)&g_141bafe38;
        v2 = (struct s_1404aee70_32 *)this->f0x90_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f5438;
            if (v3 == NULL) {
                v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v4 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 952, 0, 0, u"LandscapeGizmoActiveActor", u"Engine", u"Engine", 0x408408400004000, class_141baf188__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f5438 = v5;
                v6 = *(uint64_u *)&g_142471e78;
                if (v6 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v6 = *(uint64_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f5438;
                }
                sub_14033a060(sub_1404be1b0(), v5, v6);
                v3 = *(ptr_u *)&g_1424f5438;
                if (v3 == NULL) goto L_b13;
            }
            v7 = (struct s_1404aee70_33 *)v2->f0x50_64;
            if (v7 == NULL) {
                v2 = NULL;
            } else {
                while (v7 != v3) {
                    v7 = (struct s_1404aee70_33 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    L_b13:
        v1->f0xe8_64 = (uint64_t)v2;
        v1->f0xf0_64 = (uint64_t)this;
    }
    return (uint64_t)v1;
}
