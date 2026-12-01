/* class_141c1fbb0::class_141c1fbb0 @ 0x1405a95e0
 * name: class_141c1fbb0::class_141c1fbb0 (vtable); C name class_141c1fbb0__ctor
 * 434 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9605 sub_1403a8120
 *   0x1405a9611 sub_140300700
 *   0x1405a961d sub_140300700
 *   0x1405a9629 sub_140300700
 *   0x1405a9635 sub_140300700
 *   0x1405a9641 sub_140300700
 *   0x1405a964d sub_140300700
 *   0x1405a9667 sub_140324820
 *   0x1405a9686 sub_140324820
 *   0x1405a96a5 sub_140324820
 *   0x1405a96b8 sub_1405a8900
 *   0x1405a96d0 sub_140324820
 *   0x1405a96f5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1405a9701 sub_1405a8ac0
 *   0x1405a970d sub_1404f6e00
 *   0x1405a9719 sub_1405a8870
 *   0x1405a9725 sub_1404f6e00
 *   0x1405a9731 sub_1404f6e00
 *   0x1405a973d sub_1404f6e00
 *   0x1405a9755 sub_140324820
 *   0x1405a9774 sub_140324820
 * tail calls:
 *   class_141c1f360::class_141c1f360 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c1fbb0 g_141c1fbb0 stored
 *   0x141c203e8 g_141c203e8 stored
 * constructor candidate of class_141c1fbb0 [likely: installs]
 * interface:
 *   signature: void class_141c1fbb0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x5d8_64, f0x5e0_64, f0x5f0_64, f0x5f8_64, f0x6e0_64, f0x6e8_64, f0x720_64, f0x728_64, f0x730_64, f0x738_64, f0x740_64, f0x748_64 */

// 0x1405a95e0 class_141c1fbb0__ctor (434 bytes)
// likely: that there is no result (heuristic)
void class_141c1fbb0__ctor(struct class_141c1fbb0 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141c1fbb0;
    this->class_141c13cf8_base.vt = (void *)&g_141c203e8;
    sub_1403a8120(this);
    sub_140300700((void *)this + 2040);
    sub_140300700((void *)this + 2008);
    sub_140300700((void *)this + 1976);
    sub_140300700((void *)this + 1944);
    sub_140300700((void *)this + 1912);
    sub_140300700((void *)this + 1880);
    this->f0x748_64 = 0;
    v1 = this->f0x740_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x740_64 = 0;
    }
    this->f0x738_64 = 0;
    v2 = this->f0x730_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x730_64 = 0;
    }
    this->f0x728_64 = 0;
    v3 = this->f0x720_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x720_64 = 0;
    }
    sub_1405a8900((void *)this + 1784);
    this->f0x6e8_64 = 0;
    v4 = this->f0x6e0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x6e0_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 1696, 16, 4, sub_1402d3310);
    sub_1405a8ac0((void *)this + 1672);
    sub_1404f6e00((void *)this + 1600);
    sub_1405a8870((void *)this + 1584);
    sub_1404f6e00((void *)this + 1568);
    sub_1404f6e00((void *)this + 1552);
    sub_1404f6e00((void *)this + 1536);
    this->f0x5f8_64 = 0;
    v5 = this->f0x5f0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x5f0_64 = 0;
    }
    this->f0x5e0_64 = 0;
    v6 = this->f0x5d8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x5d8_64 = 0;
    }
    class_141c1f360__ctor_2((struct class_141c1f360 *)this); return;
}
