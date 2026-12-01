/* sub_141749830 @ 0x141749830
 * source (likely, from 1 reporter call): ..\..\Cooking\src\ConvexMeshBuilder.cpp
 * 255 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb2cc, unwind sub_1419fb2e9
 * calls:
 *   0x141749873 sub_141748260
 *   0x1417498ae (indirect)
 *   0x1417498c0 sub_141747170
 *   0x1417498d4 (indirect)
 *   0x1417498eb class_142073010::class_142073010
 *   0x141749902 class_142073168::class_142073168
 *   0x141749912 sub_141772380
 *   0x14174991d class_142073118::class_142073118 (2)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071ae8 "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp"
 *   0x142071cc0 "The hull has more than 255 polygons. This is invalid."
 *   0x142071cf8 "The hull has more than 255 vertices. This is invalid."
 * interface:
 *   signature: i8@rax sub_141749830(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141749830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[28];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[152];
    uint64_t f0x1b8_64; /* struct class_4540 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749830_0) == 448, "");

struct class_142073010; /* likely: a class, its layout is in types.h */

// 0x141749830 sub_141749830 (255 bytes)
// likely: the result (heuristic)
int8_t sub_141749830(struct s_141749830_0 *a1)
{
    uint64_t rax; // = rax at entry
    struct class_142073010 *v1, *v4;
    void *v2;
    struct class_142073010 *v3;
    uint64_t v5, v6;
    uint64_t local_28;
    uint8_t local_20[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x11c_32 < 256) {
        if (a1->f0xfc_32 < 256) {
            v1 = (struct class_142073010 *)a1->f0x1b8_64;
            if (v1 != NULL) {
                v1->vt->vf0(v1, 1, /*out rax*/ &rax) /* likely */;
                a1->f0x1b8_64 = 0;
            }
            if (a1->f0xfc_32 >= 33) {
                v2 = (void *)sub_141747170();
                v3 = (struct class_142073010 *)VCALL(v2, 0)(v2, 56, 10) /* likely */;
                shadow_0 = (uint64_t)v3;
                if (v3 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (struct class_142073010 *)class_142073010__ctor(v3, (void *)a1 + 232);
                }
                a1->f0x1b8_64 = (uint64_t)v4;
                class_142073168__ctor((struct class_142073168 *)local_20, v4);
                sub_141772380(local_20, 16);
                class_142073118__ctor_2((struct class_142073118 *)local_20, /*out rax*/ &rax);
            }
            return 1;
        }
        v5 = (uint64_t)"The hull has more than 255 vertices. This is invalid.";
        v6 = 549;
    } else {
        v5 = (uint64_t)"The hull has more than 255 polygons. This is invalid.";
        v6 = 543;
    }
    sub_141748260(4, "..\\..\\Cooking\\src\\ConvexMeshBuilder.cpp", v6, 0, v5);
    return 0;
}
