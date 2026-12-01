/* class_141d0cd48::vf79 @ 0x1409d9300
 * name: class_141d0cd48::vf79 (vtable); C name class_141d0cd48__vf79
 * 498 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d9329 sub_1403ada40
 *   0x1409d9355 sub_1403b9410
 *   0x1409d9376 sub_1403ada40
 *   0x1409d93a2 sub_1403b9410
 *   0x1409d93c3 sub_1403ada40
 *   0x1409d93ef sub_1403b9410
 *   0x1409d9410 sub_1403ada40
 *   0x1409d943c sub_1403b9410
 *   0x1409d945d sub_1403ada40
 *   0x1409d9489 sub_1403b9410
 *   0x1409d94aa sub_1403ada40
 *   0x1409d94d6 sub_1403b9410
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d0cd48 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d0cd48 vtable_141d0cd48 [code]
 * interface:
 *   signature: void class_141d0cd48__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cd48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xd0_64, f0xe8_64, f0x108_64, f0x120_64, f0x128_64, f0x130_64, f0x148_64, f0x160_64, f0x178_64, f0x190_64, f0x198_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1409d9300 class_141d0cd48__vf79 (498 bytes)
// likely: that there is no result (heuristic)
void class_141d0cd48__vf79(struct class_141d0cd48 *this)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;
    struct s_1403b9410_0 *v7;
    struct s_1403b9410_1 *v8;
    struct s_1403b9410_0 *v9;
    struct s_1403b9410_1 *v10;
    struct s_1403b9410_0 *v11;
    struct s_1403b9410_1 *v12;

    if (this->f0xa8_64 == 0) {
        v1 = (struct s_1403b9410_0 *)this->f0x148_64;
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0xa8_64 = sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (this->f0xd0_64 == 0) {
        v3 = (struct s_1403b9410_0 *)this->f0xe8_64;
        v4 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0xd0_64 = sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (this->f0x108_64 == 0) {
        v5 = (struct s_1403b9410_0 *)this->f0x120_64;
        v6 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0x108_64 = sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (this->f0x128_64 == 0) {
        v7 = (struct s_1403b9410_0 *)this->f0x160_64;
        v8 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0x128_64 = sub_1403b9410(v7, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (this->f0x130_64 == 0) {
        v9 = (struct s_1403b9410_0 *)this->f0x178_64;
        v10 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0x130_64 = sub_1403b9410(v9, v10, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (this->f0x198_64 == 0) {
        v11 = (struct s_1403b9410_0 *)this->f0x190_64;
        v12 = (struct s_1403b9410_1 *)sub_1403ada40();
        this->f0x198_64 = sub_1403b9410(v11, v12, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    return;
}
