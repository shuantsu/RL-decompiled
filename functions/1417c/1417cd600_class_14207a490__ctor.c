/* class_14207a490::class_14207a490 @ 0x1417cd600
 * name: class_14207a490::class_14207a490 (vtable); C name class_14207a490__ctor
 * 1890 bytes, 11 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd024, unwind sub_1419fd030, unwind sub_1419fd040, unwind sub_1419fd050, unwind sub_1419fd060, unwind sub_1419fd06c, unwind sub_1419fd07c, unwind sub_1419fd08f (+31)
 * calls:
 *   0x1417cd636 class_142076bf0::class_142076bf0
 *   0x1417cd67c sub_1417c2830
 *   0x1417cd6b5 sub_1417db830
 *   0x1417cd6c2 sub_141814500
 *   0x1417cd711 sub_14180a0c0
 *   0x1417cd842 sub_1417bfff0
 *   0x1417cd85d sub_1417bfff0
 *   0x1417cd878 sub_1417bfff0
 *   0x1417cd88c class_142080fc0::class_142080fc0
 *   0x1417cd899 class_142080fc0::class_142080fc0
 *   0x1417cd92d sub_1409c5850
 *   0x1417cda10 sub_1417d6720
 *   0x1417cda9a (indirect)
 *   0x1417cdaaa sub_141773380
 *   0x1417cdacb (indirect)
 *   0x1417cdadb sub_141773380
 *   0x1417cdb04 sub_141753c30
 *   0x1417cdb26 (indirect)
 *   0x1417cdb39 sub_141855220
 *   0x1417cdb50 sub_1417d8050
 *   0x1417cdb6d sub_1417c0630
 *   0x1417cdb8e sub_1417c0630
 *   0x1417cdbb0 sub_1417c0630
 *   0x1417cdbd2 sub_1417c0630
 *   0x1417cdbf4 sub_1417c0630
 *   0x1417cdc16 sub_1417c0630
 *   0x1417cdc38 sub_1417c0630
 *   0x1417cdc5a sub_1417c0630
 *   0x1417cdc7c sub_1417c0630
 *   0x1417cdc9e sub_1417c0630
 *   0x1417cdcc0 sub_1417c0630
 *   0x1417cdce2 sub_1417c0630
 *   0x1417cdd04 sub_1417c0630
 *   0x1417cdd26 sub_1417c0630
 *   0x1417cdd48 sub_1417c0630
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207aad8 "NpScene_checkResults"
 *   0x14207aaf0 "NpScene_reportContacts"
 *   0x14207ab08 "NpScene_reportProfiling"
 *   0x14207ab20 "NpScene_reportTriggers"
 *   0x14207ab38 "NpScene_finishVRDFrame"
 *   0x14207ab50 "NpScene_submitStats2"
 *   0x14207ab68 "NpScene_stats"
 *   0x14207ab78 "NpScene_forceFieldUpdate"
 *   0x14207ab98 "NpForceField_updateBounds"
 *   0x14207abb8 "NpForceField_applyForces"
 *   0x14207abd8 "NpForceField_prepGroups"
 *   0x14207abf0 "NpForceField_group"
 *   0x14207ac08 "NpForceField_taskEval"
 *   0x14207ac20 "NpForceField_taskUpdate"
 *   0x14207ac38 "NpScene_simulationTime"
 * globals:
 *   0x142079de8 g_142079de8 stored
 *   0x14207a320 g_14207a320 stored
 *   0x14207a490 g_14207a490 stored
 *   0x14207a9f8 g_14207a9f8 stored
 *   0x14207aa00 g_14207aa00 stored
 *   0x14207aa18 g_14207aa18 stored
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * constructor candidate of class_14207a490 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14207a490__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (128 in all) */

struct s_141855220_0; /* likely: accessed elsewhere (types.h) */

struct s_1417cd600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd600_32) == 120, "");

struct s_1417cd600_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cd600_33) == 30, "");

// 0x1417cd600 class_14207a490__ctor (1890 bytes)
// likely: the result (heuristic)
struct class_14207a490 *class_14207a490__ctor(struct class_14207a490 *this)
{
    void *v1, *v2, *v4, *v5, *v8;
    uint64_t v3, v6, v7;
    struct s_141855220_0 *v9;
    struct s_141855220_0 *v10;
    struct s_1417cd600_33 *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    local_38 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142079de8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x18_64);
    this->vt = (void *)&g_14207a490;
    this->f0x18_64 = (uint64_t)&g_14207a9f8;
    this->f0x30_64 = (uint64_t)&g_14207aa00;
    this->f0x38_64 = (uint64_t)&g_14207aa18;
    this->f0x68_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    sub_1417c2830((void *)this + 80, 1);
    shadow_1 = (uint64_t)&this->f0x70_64;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1417db830((void *)this + 112, 303, &local_30);
    sub_141814500((void *)this + 168);
    this->f0x458_64 = (uint64_t)&g_14207a320;
    this->f0x460_32 = 0xffffffff;
    this->f0x464_64 = 0;
    this->f0x470_64 = 0;
    this->f0x478_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x490_64 = 0;
    sub_14180a0c0((void *)this + 1176);
    this->f0x4e0_64 = 0;
    this->f0x4e8_32 = 0;
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x508_64 = 0;
    this->f0x510_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    this->f0x528_64 = 0;
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    this->f0x540_64 = 0;
    this->f0x548_64 = 0;
    this->f0x560_64 = 0;
    this->f0x568_64 = 0;
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    this->f0x580_64 = 0;
    this->f0x588_64 = 0;
    this->f0x590_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a0_64 = 0;
    this->f0x5a8_64 = 0;
    this->f0x5b0_64 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0xffffffffffffffff;
    this->f0x5c8_32 = 0;
    this->f0x5d0_64 = 0;
    this->f0x5d8_64 = 0;
    this->f0x5e0_64 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5f0_64 = 0;
    this->f0x5f8_64 = 0;
    this->f0x600_64 = 0;
    this->f0x608_64 = 0;
    this->f0x610_64 = 0;
    this->f0x618_64 = 0;
    this->f0x620_64 = 0;
    this->f0x628_64 = 0;
    sub_1417bfff0((void *)this + 1584, *(uint64_u *)&g_14255ab80 + 296);
    sub_1417bfff0((void *)this + 1600, *(uint64_u *)&g_14255ab80 + 296);
    sub_1417bfff0((void *)this + 1616, *(uint64_u *)&g_14255ab80 + 296);
    this->f0x660_64 = 0;
    class_142080fc0__ctor((struct class_142080fc0 *)((uint64_t)this + 1640));
    class_142080fc0__ctor((struct class_142080fc0 *)((uint64_t)this + 1784));
    this->f0x788_64 = 0;
    this->f0x790_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a0_64 = 0;
    this->f0x7a8_64 = 0;
    this->f0x7b0_64 = 0;
    this->f0x7b8_64 = 0;
    this->f0x7c0_64 = 0;
    this->f0x7c8_64 = 0;
    this->f0x7d0_16 = 0;
    this->f0x7d2_8 = 0;
    this->f0x7d4_64 = 1;
    this->f0x7dc_64 = 0;
    this->f0x7e4_64 = 0;
    this->f0x7f0_64 = 0;
    this->f0x7f8_64 = 0;
    this->f0x800_64 = 0;
    this->f0x808_32 = 0;
    this->f0x810_32 = 0;
    sub_1409c5850((void *)this + 2072);
    this->f0x8f8_32 = 0x7f7fffff;
    this->f0x8fc_32 = 0x7f7fffff;
    this->f0x900_32 = 0x7f7fffff;
    this->f0x904_32 = 0xff7fffff;
    this->f0x908_32 = 0xff7fffff;
    this->f0x90c_32 = 0xff7fffff;
    this->f0x910_64 = 0;
    this->f0x918_64 = 0;
    this->f0x920_32 = 0;
    this->f0x928_64 = 0;
    this->f0x930_64 = 0;
    this->f0x938_64 = 0;
    this->f0x940_64 = 0;
    this->f0x948_64 = 0;
    this->f0x950_64 = 0;
    this->f0x958_32 = 0;
    this->f0x960_64 = 0;
    this->f0x968_64 = 0;
    this->f0x970_64 = 0;
    this->f0x978_64 = 0;
    this->f0x980_64 = 0;
    this->f0x988_64 = 0;
    this->f0x990_64 = 0;
    this->f0x998_64 = 0;
    this->f0x9a0_64 = 0;
    this->f0x9a8_64 = 0;
    this->f0x9b0_64 = 0;
    this->f0x9b8_64 = 0;
    sub_1417d6720((void *)this + 2496);
    this->f0xa48_64 = 0;
    this->f0xa50_64 = 0;
    this->f0xa58_64 = 0;
    this->f0xa60_64 = 0;
    this->f0xa68_64 = 0;
    this->f0xa70_64 = 0;
    this->f0x68_64 = (uint64_t)this;
    this->f0x88_64 = (uint64_t)this;
    this->f0x550_64 = 0;
    this->f0x558_32 = 0;
    this->f0x868_32 = 0x3dcccccd;
    this->f0x86c_64 = 10;
    this->f0x828_64 = 0;
    this->f0x860_64 = 0;
    this->f0x924_8 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (void *)VCALL(v1, 2)(v1, 8, 38) /* likely */;
    shadow_1 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_141773380(v2);
    }
    this->f0x20_64 = v3;
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (void *)VCALL(v4, 2)(v4, 8, 38) /* likely */;
    shadow_1 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_141773380(v5);
    }
    this->f0x28_64 = v6;
    v7 = this->f0x610_64;
    if (this->f0x618_64 <= v7) {
        sub_141753c30((void *)this + 1544, (uint32_t)(((int64_t)(v7 - this->f0x608_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)this->f0x610_64 = 0;
    this->f0x610_64 = this->f0x610_64 + 8;
    v8 = *(ptr_u *)&g_1425578d0;
    v9 = (struct s_141855220_0 *)VCALL(v8, 2)(v8, 88, 0) /* likely */;
    shadow_1 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_141855220_0 *)sub_141855220(v9, this);
    }
    this->f0x620_64 = (uint64_t)v10;
    sub_1417d8050((void *)this + 2496, 15);
    *(ptr_u *)this->f0xa00_64 = "NpScene_checkResults";
    v11 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v11->f0x0_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 8) = "NpScene_reportContacts";
    v12 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v12->f0x2_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 16) = "NpScene_reportProfiling";
    v13 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v13->f0x4_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 24) = "NpScene_reportTriggers";
    v14 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v14->f0x6_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 32) = "NpScene_finishVRDFrame";
    v15 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v15->f0x8_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 40) = "NpScene_submitStats2";
    v16 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v16->f0xa_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 48) = "NpScene_stats";
    v17 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v17->f0xc_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 56) = "NpScene_forceFieldUpdate";
    v18 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v18->f0xe_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 64) = "NpForceField_updateBounds";
    v19 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v19->f0x10_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 72) = "NpForceField_applyForces";
    v20 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v20->f0x12_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 80) = "NpForceField_prepGroups";
    v21 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v21->f0x14_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 88) = "NpForceField_group";
    v22 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v22->f0x16_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 96) = "NpForceField_taskEval";
    v23 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v23->f0x18_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 104) = "NpForceField_taskUpdate";
    v24 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v24->f0x1a_16 = (uint16_t)sub_1417c0630();
    *(ptr_u *)(this->f0xa00_64 + 112) = "NpScene_simulationTime";
    v25 = (struct s_1417cd600_33 *)this->f0x9c0_64;
    v25->f0x1c_16 = (uint16_t)sub_1417c0630();
    return this;
}
