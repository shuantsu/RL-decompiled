/* class_141eb2538::vf84 @ 0x140f05410
 * name: class_141eb2538::vf84 (vtable); C name class_141eb2538__vf84
 * 410 bytes, 18 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f05487 sub_14038f5c0
 *   0x140f054df class_141b5e8a8::class_141b5e8a8
 *   0x140f05506 sub_1403ad9a0
 *   0x140f05512 sub_1403ae6f0
 *   0x140f05525 sub_140f49350
 *   0x140f05533 sub_14033a060
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b8c778 u"Game"
 *   0x141e7ebc2 u"Vehicle_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142516028 g_142516028 read|write 8
 * class: class_141eb2538 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb2538 vtable_141eb2538 [code]
 * interface:
 *   signature: i32@rax class_141eb2538__vf84(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41148::vf82 at 0x140658a4b, through class_141c41148::vf84 (vf84_Bytes)
 */
struct s_140f05410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f05410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05410_1) == 72, "");

struct s_140f05410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f05410_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140f05410_33 * */
    uint8_t _pad_0x58[1992];
    uint32_t f0x820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05410_32) == 2084, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f05410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f05410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05410_33) == 136, "");

// 0x140f05410 class_141eb2538__vf84 (410 bytes)
// likely: the result (heuristic)
int32_t class_141eb2538__vf84(uint64_t a1, struct s_140f05410_1 *a2, uint64_t a3, void *a4)
{
    struct s_140f05410_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_140f05410_33 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140f05410_32 *)a2->f0x40_64;
    v2 = *(ptr_u *)&g_142516028;
    for (;;) {
        if (v1 == NULL) {
            return 0;
        }
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 2320, 4, 0, u"Vehicle_TA", u"TAGame", u"Game", 0x408408400004000, class_141edd6a0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142516028 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_142516028;
            }
            sub_14033a060(sub_140f49350(), v4, v5);
            v2 = *(ptr_u *)&g_142516028;
            if (v2 == NULL) break;
        }
        v6 = (struct s_140f05410_33 *)v1->f0x50_64;
        if (v6 == NULL) goto continue_140f05571;
        do {
            if (v6 == v2) {
                *(uint32_u *)a4 = v1->f0x820_32;
                return 1;
            }
            v6 = (struct s_140f05410_33 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_140f05571:
        v1 = (struct s_140f05410_32 *)v1->f0x40_64;
    }
    *(uint32_u *)a4 = v1->f0x820_32;
    return 1;
}
