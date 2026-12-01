/* sub_140af1560 @ 0x140af1560
 * 356 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af1595 sub_14038f5c0
 *   0x140af160a class_141b5e8a8::class_141b5e8a8
 *   0x140af1630 sub_1403ad9a0
 *   0x140af163c sub_1403ae6f0
 *   0x140af165e sub_140b268b0
 *   0x140af166a sub_140b2b830
 *   0x140af167c sub_14033a060
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d402a2 u"ParticleModuleTypeDataBeam2"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142508d50 g_142508d50 read|write 8
 *   0x142508f98 g_142508f98 read|write 8
 * interface:
 *   signature: i64@rax sub_140af1560(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af1560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af1560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1560_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af1560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af1560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1560_32) == 136, "");

// 0x140af1560 sub_140af1560 (356 bytes)
// likely: the result (heuristic)
void *sub_140af1560(struct s_140af1560_0 *a1)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_140af1560_32 *v6;

    if (a1 == NULL) {
        return (void *)a1;
    }
    v1 = *(ptr_u *)&g_142508d50;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 280, 0, 0, u"ParticleModuleTypeDataBeam2", u"Engine", u"Engine", 0x408408400004000, class_141d44058__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142508d50 = v3;
        v4 = *(uint64_u *)&g_142471e78;
        if (v4 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(uint64_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_142508d50;
        }
        v5 = *(ptr_u *)&g_142508f98;
        if (v5 == NULL) {
            *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
            sub_140b2b830();
            v5 = *(ptr_u *)&g_142508f98;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_142508d50;
        if (v1 == NULL) {
            return (void *)a1;
        }
    }
    v6 = (struct s_140af1560_32 *)a1->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v1) {
            return (void *)a1;
        }
        v6 = (struct s_140af1560_32 *)v6->f0x80_64;
    }
    a1 = NULL;
    return (void *)a1;
}
