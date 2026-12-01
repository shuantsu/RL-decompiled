/* sub_1416122a0 @ 0x1416122a0
 * 1521 bytes, 1 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416122e0 class_142051eb8::class_142051eb8
 *   0x1416123e6 sub_14163b0d0
 *   0x1416123f1 sub_14157ac90
 *   0x14161241b sub_14163b0d0
 *   0x141612426 sub_14157ac90
 *   0x14161244c sub_14163b0d0
 *   0x141612457 sub_14157ac90
 *   0x14161247d sub_14163b0d0
 *   0x141612488 sub_14157ac90
 *   0x1416124ae sub_14163b0d0
 *   0x1416124b9 sub_14157ac90
 *   0x1416124df sub_14163b0d0
 *   0x1416124ea sub_14157ac90
 *   0x141612510 sub_14163b0d0
 *   0x14161251b sub_14157ac90
 *   0x141612541 sub_14163b0d0
 *   0x141612550 sub_14157ac90
 *   0x141612576 sub_14163b0d0
 *   0x141612585 sub_14157ac90
 *   0x1416125ab sub_14163b0d0
 *   0x1416125ba sub_14157ac90
 *   0x1416125e0 sub_14163b0d0
 *   0x1416125ef sub_14157ac90
 *   0x141612615 sub_14163b0d0
 *   0x141612624 sub_14157ac90
 *   0x14161264a sub_14163b0d0
 *   0x141612659 sub_14157ac90
 *   0x14161267f sub_14163b0d0
 *   0x14161268e sub_14157ac90
 *   0x1416126b4 sub_14163b0d0
 *   0x1416126c3 sub_14157ac90
 *   0x1416126e9 sub_14163b0d0
 *   0x1416126f8 sub_14157ac90
 *   0x14161271e sub_14163b0d0
 *   0x14161272d sub_14157ac90
 *   0x141612753 sub_14163b0d0
 *   0x141612762 sub_14157ac90
 *   0x141612788 sub_14163b0d0
 *   0x141612797 sub_14157ac90
 *   0x1416127bd sub_14163b0d0
 *   0x1416127cc sub_14157ac90
 *   0x1416127f2 sub_14163b0d0
 *   0x141612801 sub_14157ac90
 *   0x141612827 sub_14163b0d0
 *   0x141612836 sub_14157ac90
 *   0x14161285c sub_14163b0d0
 *   0x14161286b sub_14157ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030368 "flash.geom.Rectangle"
 *   0x1420303a8 "flash.geom.Point"
 *   0x142030ee0 "flash.geom.Matrix"
 *   0x14203d6e8 "flash.geom.Vector3D"
 *   0x14203d828 "flash.geom.Matrix3D"
 *   0x142046a88 "flash.text.TextFormat"
 *   0x142054a20 "flash.display.Graphics"
 *   0x142054a38 "flash.geom.Transform"
 *   0x142054a50 "flash.geom.PerspectiveProjection"
 *   0x142054a78 "flash.geom.ColorTransform"
 *   0x142054a98 "flash.events.Event"
 *   0x142054ab0 "flash.events.MouseEvent"
 *   0x142054ac8 "flash.events.KeyboardEvent"
 *   0x142054ae8 "flash.events.FocusEvent"
 *   0x142054b00 "flash.events.TextEvent"
 *   0x142054b18 "scaleform.gfx.GamePadAnalogEvent"
 *   (7 more)
 * globals:
 *   0x1420533b8 g_1420533b8 stored
 * interface:
 *   signature: i64@rax sub_1416122a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64 */

struct class_1420533e0; /* likely: a class, its layout is in types.h */

struct class_1420533b8; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_64, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, … (28 in all) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct class_142051ea0; /* likely: a class, its layout is in types.h */

// 0x1416122a0 sub_1416122a0 (1521 bytes)
// likely: the result (heuristic)
struct class_142051eb8 *sub_1416122a0(struct class_142051eb8 *a1, struct class_1420533e0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct class_1420533b8 *v1;
    struct s_14163fa10_2 *v2;
    struct class_142051eb8 *v3;
    struct class_142051ea0 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    class_142051eb8__ctor(a1, a3, a4, a5, a6);
    v1 = (struct class_1420533b8 *)shadow_0;
    local_30 = 22;
    v1->f0x2d8_64 = (uint64_t)a2;
    v1->vt = (void *)&g_1420533b8;
    v1->f0x2e0_64 = 0;
    v1->f0x2e8_64 = 0;
    v1->f0x2f0_64 = 0;
    v1->f0x2f8_64 = 0;
    v1->f0x300_64 = 0;
    v1->f0x308_64 = 0;
    v1->f0x310_64 = 0;
    v1->f0x318_64 = 0;
    v1->f0x320_64 = 0;
    v1->f0x328_64 = 0;
    v1->f0x330_64 = 0;
    v1->f0x338_64 = 0;
    v1->f0x340_64 = 0;
    v1->f0x348_64 = 0;
    v1->f0x350_64 = 0;
    v1->f0x358_64 = 0;
    v1->f0x360_64 = 0;
    v1->f0x368_64 = 0;
    v1->f0x370_64 = 0;
    v1->f0x378_64 = 0;
    v1->f0x380_64 = 0;
    v1->f0x388_64 = 0;
    v1->f0x390_64 = 0;
    v1->f0x398_64 = 0;
    v1->f0x3a0_64 = 0;
    v2 = (struct s_14163fa10_2 *)v1->f0x1a8_64;
    v1->f0x3a8_8 = 0;
    local_38 = (uint64_t)"flash.display.Graphics";
    sub_14157ac90((void *)v1 + 736, sub_14163b0d0(v1, &local_38, v2));
    v3 = (struct class_142051eb8 *)shadow_0;
    local_38 = (uint64_t)"flash.geom.Transform";
    local_30 = 20;
    sub_14157ac90((void *)v1 + 744, sub_14163b0d0(v3, &local_38, v3->f0x1a8_64));
    v4 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.Matrix";
    local_30 = 17;
    sub_14157ac90((void *)v1 + 752, sub_14163b0d0(v3, &local_38, v4));
    v5 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.Matrix3D";
    local_30 = 19;
    sub_14157ac90((void *)v1 + 760, sub_14163b0d0(v3, &local_38, v5));
    v6 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.PerspectiveProjection";
    local_30 = 32;
    sub_14157ac90((void *)v1 + 768, sub_14163b0d0(v3, &local_38, v6));
    v7 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.ColorTransform";
    local_30 = 25;
    sub_14157ac90((void *)v1 + 776, sub_14163b0d0(v3, &local_38, v7));
    v8 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.Event";
    local_30 = 18;
    sub_14157ac90((void *)v1 + 784, sub_14163b0d0(v3, &local_38, v8));
    v9 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.MouseEvent";
    local_30 = 23;
    sub_14157ac90((void *)v3 + 792, sub_14163b0d0(v3, &local_38, v9));
    v10 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.KeyboardEvent";
    local_30 = 26;
    sub_14157ac90((void *)v3 + 808, sub_14163b0d0(v3, &local_38, v10));
    v11 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.FocusEvent";
    local_30 = 23;
    sub_14157ac90((void *)v3 + 832, sub_14163b0d0(v3, &local_38, v11));
    v12 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.TextEvent";
    local_30 = 22;
    sub_14157ac90((void *)v3 + 848, sub_14163b0d0(v3, &local_38, v12));
    v13 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"scaleform.gfx.GamePadAnalogEvent";
    local_30 = 32;
    sub_14157ac90((void *)v3 + 824, sub_14163b0d0(v3, &local_38, v13));
    v14 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"scaleform.gfx.MouseEventEx";
    local_30 = 26;
    sub_14157ac90((void *)v3 + 800, sub_14163b0d0(v3, &local_38, v14));
    v15 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"scaleform.gfx.KeyboardEventEx";
    local_30 = 29;
    sub_14157ac90((void *)v3 + 816, sub_14163b0d0(v3, &local_38, v15));
    v16 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"scaleform.gfx.FocusEventEx";
    local_30 = 26;
    sub_14157ac90((void *)v3 + 840, sub_14163b0d0(v3, &local_38, v16));
    v17 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"scaleform.gfx.TextEventEx";
    local_30 = 25;
    sub_14157ac90((void *)v3 + 856, sub_14163b0d0(v3, &local_38, v17));
    v18 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.TimerEvent";
    local_30 = 23;
    sub_14157ac90((void *)v3 + 864, sub_14163b0d0(v3, &local_38, v18));
    v19 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.ProgressEvent";
    local_30 = 26;
    sub_14157ac90((void *)v3 + 872, sub_14163b0d0(v3, &local_38, v19));
    v20 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.Point";
    local_30 = 16;
    sub_14157ac90((void *)v3 + 896, sub_14163b0d0(v3, &local_38, v20));
    v21 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.Rectangle";
    local_30 = 20;
    sub_14157ac90((void *)v3 + 904, sub_14163b0d0(v3, &local_38, v21));
    v22 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.text.TextFormat";
    local_30 = 21;
    sub_14157ac90((void *)v3 + 912, sub_14163b0d0(v3, &local_38, v22));
    v23 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.events.EventDispatcher";
    local_30 = 28;
    sub_14157ac90((void *)v3 + 920, sub_14163b0d0(v3, &local_38, v23));
    v24 = (struct class_142051ea0 *)v3->f0x1a8_64;
    local_38 = (uint64_t)"flash.geom.Vector3D";
    local_30 = 19;
    sub_14157ac90((void *)v3 + 928, sub_14163b0d0(v3, &local_38, v24));
    return (struct class_142051eb8 *)v3;
}
