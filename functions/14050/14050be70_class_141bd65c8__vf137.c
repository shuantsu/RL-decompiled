/* class_141bd65c8::vf137 @ 0x14050be70
 * name: class_141bd65c8::vf137 (vtable); C name class_141bd65c8__vf137
 * 1857 bytes, 1 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050be85 (indirect)
 *   0x14050beb0 (indirect)
 *   0x14050bedb (indirect)
 *   0x14050bf4d (indirect)
 *   0x14050bf6e (indirect)
 *   0x14050bf9c (indirect)
 *   0x14050bfca (indirect)
 *   0x14050bff8 (indirect)
 *   0x14050c026 (indirect)
 *   0x14050c054 (indirect)
 *   0x14050c075 (indirect)
 *   0x14050c096 (indirect)
 *   0x14050c0b7 (indirect)
 *   0x14050c0d8 (indirect)
 *   0x14050c106 (indirect)
 *   0x14050c143 (indirect)
 *   0x14050c164 (indirect)
 *   0x14050c185 (indirect)
 *   0x14050c1c0 (indirect)
 *   0x14050c1e1 (indirect)
 *   0x14050c202 (indirect)
 *   0x14050c26e (indirect)
 *   0x14050c34e (indirect)
 *   0x14050c36f (indirect)
 *   0x14050c390 (indirect)
 *   0x14050c3b1 (indirect)
 *   0x14050c3d2 (indirect)
 *   0x14050c3f3 (indirect)
 *   0x14050c414 (indirect)
 *   0x14050c435 (indirect)
 *   0x14050c456 (indirect)
 *   0x14050c477 (indirect)
 *   0x14050c498 (indirect)
 *   0x14050c4b9 (indirect)
 *   0x14050c4f6 (indirect)
 *   0x14050c517 (indirect)
 *   0x14050c538 (indirect)
 *   0x14050c559 (indirect)
 *   0x14050c57a (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd65c8 (slot 137, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 137 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 137 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf137(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf133 at 0x1404faf2d, through class_141bd65c8::vf137 (vf137_DumpTempAllocsToFile)
 * virtual caller (likely): class_141bd65c8::vf127 at 0x14050adf5, through class_141bd65c8::vf137 (vf137_DumpTempAllocsToFile)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xc0_8, f0xc1_8, f0xc2_8, f0xc3_8, f0xc4_8, f0xc5_8, f0xc6_8, f0xc7_8, f0xc8_8, f0xc9_8, f0xca_8, f0xcb_8, f0xcc_8 */

struct s_14050be70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
    uint8_t f0xc3_8;
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
    uint8_t f0xc6_8;
    uint8_t f0xc7_8;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050be70_32) == 205, "");

// 0x14050be70 class_141bd65c8__vf137 (1857 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf137(struct class_141bd65c8 *this)
{
    struct s_14050be70_32 *v1;
    void *v2, *v7, *v19;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (struct s_14050be70_32 *)this->vt->vf95(this) /* likely */;
    this->vt->vf93(this, 1230, (void *)this + 176) /* likely */;
    v2 = (void *)(uint64_t)this->vt;
    this->f0xc0_8 = v1->f0xc0_8;
    ((struct class_141bd65c8_vtbl *)v2)->vf93(this, 1231, (void *)this + 208) /* likely */;
    this->f0xc1_8 = v1->f0xc1_8;
    v3 = this->f0xa0_32;
    v4 = ((v3 ^ v1->f0xa0_32) & 0x20) ^ v3;
    this->f0xa0_32 = v4;
    v5 = ((v4 ^ v1->f0xa0_32) & 0x80) ^ v4;
    this->f0xa0_32 = v5;
    this->f0xa0_32 = ((v5 ^ v1->f0xa0_32) & 0x200) ^ v5;
    this->vt->vf94(this, 1190, (void *)this + 228) /* likely */;
    this->vt->vf92(this, 1165, (void *)this + 244) /* likely */;
    this->f0xc2_8 = v1->f0xc2_8;
    this->vt->vf93(this, 1232, (void *)this + 248) /* likely */;
    this->f0xc3_8 = v1->f0xc3_8;
    this->vt->vf94(this, 1191, (void *)this + 256) /* likely */;
    this->f0xc4_8 = v1->f0xc4_8;
    this->vt->vf93(this, 1237, (void *)this + 272) /* likely */;
    this->f0xc5_8 = v1->f0xc5_8;
    this->vt->vf92(this, 1166, (void *)this + 280) /* likely */;
    this->f0xc6_8 = v1->f0xc6_8;
    this->vt->vf94(this, 1192, (void *)this + 284) /* likely */;
    this->vt->vf92(this, 1167, (void *)this + 300) /* likely */;
    this->vt->vf92(this, 1168, (void *)this + 304) /* likely */;
    this->vt->vf92(this, 1169, (void *)this + 308) /* likely */;
    this->vt->vf92(this, 1170, (void *)this + 312) /* likely */;
    this->f0xc7_8 = v1->f0xc7_8;
    this->vt->vf94(this, 1193, (void *)this + 316) /* likely */;
    v6 = this->f0xa0_32;
    v7 = (void *)(uint64_t)this->vt;
    this->f0xa0_32 = ((v6 ^ v1->f0xa0_32) & 0x400) ^ v6;
    ((struct class_141bd65c8_vtbl *)v7)->vf92(this, 1171, (void *)this + 332) /* likely */;
    this->vt->vf92(this, 1172, (void *)this + 336) /* likely */;
    this->vt->vf93(this, 1233, (void *)this + 344) /* likely */;
    this->f0xc8_8 = v1->f0xc8_8;
    this->f0xc9_8 = v1->f0xc9_8;
    this->vt->vf93(this, 1234, (void *)this + 360) /* likely */;
    this->vt->vf93(this, 1235, (void *)this + 368) /* likely */;
    this->vt->vf93(this, 1236, (void *)this + 376) /* likely */;
    this->f0xca_8 = v1->f0xca_8;
    this->f0xcb_8 = v1->f0xcb_8;
    v8 = this->f0xa0_32;
    v9 = ((v8 ^ v1->f0xa0_32) & 0x800) ^ v8;
    this->f0xa0_32 = v9;
    this->f0xa0_32 = ((v9 ^ v1->f0xa0_32) & 0x1000) ^ v9;
    this->vt->vf94(this, 1194, (void *)this + 400) /* likely */;
    v10 = this->f0xa0_32;
    v11 = ((v10 ^ v1->f0xa0_32) & 0x2000) ^ v10;
    this->f0xa0_32 = v11;
    this->f0xcc_8 = v1->f0xcc_8;
    v12 = ((v11 ^ v1->f0xa0_32) & 0x4000) ^ v11;
    this->f0xa0_32 = v12;
    v13 = ((v12 ^ v1->f0xa0_32) & 0x400000) ^ v12;
    this->f0xa0_32 = v13;
    v14 = ((v13 ^ v1->f0xa0_32) & 0x8000) ^ v13;
    this->f0xa0_32 = v14;
    v15 = ((v14 ^ v1->f0xa0_32) & 0x10000) ^ v14;
    this->f0xa0_32 = v15;
    v16 = ((v15 ^ v1->f0xa0_32) & 0x20000) ^ v15;
    this->f0xa0_32 = v16;
    v17 = ((v16 ^ v1->f0xa0_32) & 0x40000) ^ v16;
    this->f0xa0_32 = v17;
    this->f0xa0_32 = ((v17 ^ v1->f0xa0_32) & 0x80000) ^ v17;
    this->vt->vf92(this, 1173, (void *)this + 420) /* likely */;
    this->vt->vf92(this, 1174, (void *)this + 428) /* likely */;
    this->vt->vf92(this, 1175, (void *)this + 436) /* likely */;
    this->vt->vf92(this, 1176, (void *)this + 444) /* likely */;
    this->vt->vf92(this, 1177, (void *)this + 452) /* likely */;
    this->vt->vf92(this, 1178, (void *)this + 460) /* likely */;
    this->vt->vf92(this, 1179, (void *)this + 468) /* likely */;
    this->vt->vf92(this, 1180, (void *)this + 476) /* likely */;
    this->vt->vf92(this, 1181, (void *)this + 484) /* likely */;
    this->vt->vf92(this, 1182, (void *)this + 492) /* likely */;
    this->vt->vf92(this, 1183, (void *)this + 500) /* likely */;
    this->vt->vf92(this, 1184, (void *)this + 508) /* likely */;
    v18 = this->f0xa0_32;
    v19 = (void *)(uint64_t)this->vt;
    this->f0xa0_32 = ((v18 ^ v1->f0xa0_32) & 0x100000) ^ v18;
    ((struct class_141bd65c8_vtbl *)v19)->vf92(this, 1185, (void *)this + 512) /* likely */;
    this->vt->vf92(this, 1186, (void *)this + 516) /* likely */;
    this->vt->vf92(this, 1187, (void *)this + 520) /* likely */;
    this->vt->vf92(this, 1188, (void *)this + 524) /* likely */;
    this->vt->vf92(this, 1189, (void *)this + 528) /* likely */;
    this->vt->vf92(this, 1195, (void *)this + 352) /* likely */; return;
}
