/* class_141ce7c58::class_141ce7c58 @ 0x140913490
 * name: class_141ce7c58::class_141ce7c58 (vtable); C name class_141ce7c58__ctor
 * 488 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d06d0, unwind sub_1419d06e0, unwind sub_1419d0700, unwind sub_1419d0720, unwind sub_1419d0740, unwind sub_1419d0760, unwind sub_1419d0780
 * calls:
 *   0x1409135b8 class_141bf0010::class_141bf0010
 *   0x1409135d3 class_141b5f140::class_141b5f140
 *   0x140913645 class_141b8b9a0::class_141b8b9a0
 *   0x14091365c sub_140434250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141bab040 g_141bab040 stored
 *   0x141bab070 g_141bab070 stored
 *   0x141ce7a80 g_141ce7a80 stored
 *   0x141ce7ae0 g_141ce7ae0 stored
 *   0x141ce7b78 g_141ce7b78 stored
 *   0x141ce7c58 g_141ce7c58 stored
 * constructor candidate of class_141ce7c58 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce7c58__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7c58; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x50_32 */

// 0x140913490 class_141ce7c58__ctor (488 bytes)
// likely: the result (heuristic)
struct class_141ce7c58 *class_141ce7c58__ctor(struct class_141ce7c58 *this)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141ce7c58;
    this->f0x30_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    *(uint64_u *)((void *)this + 104) = 0;
    *(uint64_u *)((void *)this + 112) = 0;
    v1 = (void *)this + 120;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffe;
    *(uint64_u *)((void *)this + 128) = 0;
    *(ptr_u *)((void *)this + 88) = (void *)&g_141ce7ae0;
    *(uint64_u *)((void *)this + 136) = 0;
    *(uint64_u *)((void *)this + 144) = 0;
    *(uint64_u *)((void *)this + 152) = 0;
    *(uint64_u *)((void *)this + 176) = 0;
    *(uint64_u *)((void *)this + 184) = 0;
    v2 = (void *)this + 192;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffffe;
    *(uint64_u *)((void *)this + 200) = 0;
    *(ptr_u *)((void *)this + 160) = (void *)&g_141ce7b78;
    *(uint64_u *)((void *)this + 208) = 0;
    *(uint64_u *)((void *)this + 216) = 0;
    *(uint64_u *)((void *)this + 224) = 0;
    *(uint32_u *)((void *)this + 236) = 1;
    *(uint64_u *)((void *)this + 256) = 0;
    *(uint64_u *)((void *)this + 264) = 0;
    v3 = (void *)this + 272;
    *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffe;
    *(uint64_u *)((void *)this + 280) = 0;
    *(ptr_u *)((void *)this + 240) = (void *)&g_141bab070;
    *(uint64_u *)((void *)this + 296) = 0;
    *(uint64_u *)((void *)this + 304) = 0;
    *(ptr_u *)((void *)this + 288) = (void *)&g_141bab040;
    *(uint32_u *)((void *)this + 312) = 1;
    *(uint64_u *)((void *)this + 320) = 0;
    *(uint32_u *)((void *)this + 328) = 0;
    class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)this + 336));
    *(uint64_u *)((void *)this + 408) = 0;
    *(uint64_u *)((void *)this + 416) = 0;
    v4 = (void *)this + 424;
    class_141b5f140__ctor((struct class_141b5f140 *)v4);
    *(ptr_u *)v4 = (void *)&g_141ce7a80;
    *(uint64_u *)((void *)this + 528) = 0;
    *(uint64_u *)((void *)this + 536) = 0;
    v5 = (void *)this + 544;
    *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffffffe;
    *(uint64_u *)((void *)this + 552) = 0;
    *(ptr_u *)((void *)this + 512) = (void *)&g_141bab070;
    *(uint64_u *)((void *)this + 568) = 0;
    *(uint64_u *)((void *)this + 576) = 0;
    *(ptr_u *)((void *)this + 560) = (void *)&g_141bab040;
    *(uint32_u *)((void *)this + 584) = 1;
    *(uint64_u *)((void *)this + 592) = 0;
    *(uint32_u *)((void *)this + 600) = 0;
    v6 = (void *)this + 608;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)v6);
    *(ptr_u *)v6 = (void *)&g_141b8bcf8;
    sub_140434250((void *)this + 1240);
    return this;
}
