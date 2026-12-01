/* class_142099e90::~class_142099e90 @ 0x1418a5010
 * name: class_142099e90::~class_142099e90 (vtable); C name class_142099e90__dtor
 * 1004 bytes, 41 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a5058 sub_141903da0
 *   0x1418a506b (indirect)
 *   0x1418a5087 (indirect)
 *   0x1418a50a8 (indirect)
 *   0x1418a50c9 (indirect)
 *   0x1418a50ea (indirect)
 *   0x1418a5104 sub_141904370
 *   0x1418a5117 (indirect)
 *   0x1418a5147 sub_14174ee30
 *   0x1418a515e sub_141862330
 *   0x1418a516b sub_14180a0f0
 *   0x1418a5187 (indirect)
 *   0x1418a51b6 (indirect)
 *   0x1418a51e5 (indirect)
 *   0x1418a5214 (indirect)
 *   0x1418a5243 (indirect)
 *   0x1418a5272 (indirect)
 *   0x1418a52a1 (indirect)
 *   0x1418a52d0 (indirect)
 *   0x1418a52f0 sub_1417733d0
 *   0x1418a530c (indirect)
 *   0x1418a533b (indirect)
 *   0x1418a536a (indirect)
 *   0x1418a538a sub_1418ab240
 *   0x1418a53a6 (indirect)
 *   0x1418a53c7 (indirect)
 * tail calls:
 *   class_1420a11f0::class_1420a11f0 (2)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099e90 g_142099e90 stored
 *   0x142099f00 g_142099f00 stored
 *   0x1425578d0 g_1425578d0 read 8
 * destructor of class_142099e90 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142099e90__dtor(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099e90; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x8c_32, f0x90_64, f0x98_64, f0xa0_64, f0x4b0_64, f0x4f0_64, f0x4f8_64, f0x500_64, f0x508_64, f0x510_64, f0x518_64, f0x528_64, f0x530_64, f0x538_64, … (47 in all) */

struct s_141903da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a5010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5010_32) == 408, "");

// 0x1418a5010 class_142099e90__dtor (1004 bytes)
// likely: that there is no result (heuristic)
void class_142099e90__dtor(struct class_142099e90 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_141903da0_0 *v1;
    void *v2, *v4, *v6, *v8, *v10, *v11, *v12, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v39, *v41;
    uint64_t v3, v5, v7, v9, v15, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40;
    uint32_t v13;
    struct s_1418a5010_32 *v14;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142099e90;
    this->f0x80_64 = (uint64_t)&g_142099f00;
    v1 = (struct s_141903da0_0 *)this->f0x7b0_64;
    if (v1 != NULL) {
        sub_141903da0(v1, __noarg, r8, r9) /* likely */;
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v3 = this->f0x5a8_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1425578d0;
        VCALL(v4, 5)(v4, v3) /* likely */;
        this->f0x5a8_64 = 0;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v5 = this->f0x5b0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v5) /* likely */;
        this->f0x5b0_64 = 0;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v7 = this->f0x608_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1425578d0;
        VCALL(v8, 5)(v8, v7) /* likely */;
        this->f0x608_64 = 0;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v9 = this->f0x618_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9) /* likely */;
        this->f0x618_64 = 0;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v11 = (void *)this->f0x5a0_64;
    if (v11 != NULL) {
        sub_141904370(v11, __noarg, r8, r9) /* likely */;
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
    }
    v13 = this->f0x620_32;
    v14 = (struct s_1418a5010_32 *)this->f0x78_64;
    v15 = v14->f0x188_64;
    if (v14->f0x190_64 <= v15) {
        sub_14174ee30((void *)v14 + 384, (uint32_t)(((int64_t)(v15 - v14->f0x180_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)v14->f0x188_64 = v13;
    v14->f0x188_64 = v14->f0x188_64 + 4;
    sub_141862330(this->f0x8c_32);
    sub_14180a0f0((void *)this + 2008, __noarg, __noarg, __noarg) /* likely */;
    v16 = this->f0x7c0_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1425578d0;
        VCALL(v17, 5)(v17, v16) /* likely */;
    }
    this->f0x7c0_64 = 0;
    this->f0x7c8_64 = 0;
    this->f0x7d0_64 = 0;
    v18 = this->f0x790_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, v18) /* likely */;
    }
    this->f0x790_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a0_64 = 0;
    v20 = this->f0x778_64;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v20) /* likely */;
    }
    this->f0x778_64 = 0;
    this->f0x780_64 = 0;
    this->f0x788_64 = 0;
    v22 = this->f0x758_64;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1425578d0;
        VCALL(v23, 5)(v23, v22) /* likely */;
    }
    this->f0x758_64 = 0;
    this->f0x760_64 = 0;
    this->f0x768_64 = 0;
    v24 = this->f0x5b8_64;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1425578d0;
        VCALL(v25, 5)(v25, v24) /* likely */;
    }
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_64 = 0;
    v26 = this->f0x588_64;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1425578d0;
        VCALL(v27, 5)(v27, v26) /* likely */;
    }
    this->f0x588_64 = 0;
    this->f0x590_64 = 0;
    this->f0x598_64 = 0;
    v28 = this->f0x568_64;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1425578d0;
        VCALL(v29, 5)(v29, v28) /* likely */;
    }
    this->f0x568_64 = 0;
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    v30 = this->f0x550_64;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1425578d0;
        VCALL(v31, 5)(v31, v30) /* likely */;
        v30 = __clobbered_rdx;
    }
    this->f0x550_64 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    sub_1417733d0((void *)this + 1352, v30, __noarg, __noarg) /* likely */;
    v32 = this->f0x528_64;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1425578d0;
        VCALL(v33, 5)(v33, v32) /* likely */;
    }
    this->f0x528_64 = 0;
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    v34 = this->f0x508_64;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1425578d0;
        VCALL(v35, 5)(v35, v34) /* likely */;
    }
    this->f0x508_64 = 0;
    this->f0x510_64 = 0;
    this->f0x518_64 = 0;
    v36 = this->f0x4f0_64;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1425578d0;
        VCALL(v37, 5)(v37, v36) /* likely */;
    }
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    sub_1418ab240((void *)this + 1200);
    v38 = this->f0x4b0_64;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1425578d0;
        VCALL(v39, 5)(v39, v38) /* likely */;
        this->f0x4b0_64 = 0;
    }
    v40 = this->f0x90_64;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1425578d0;
        VCALL(v41, 5)(v41, v40) /* likely */;
    }
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    class_1420a11f0__ctor_2((struct class_1420a11f0 *)this); return;
}
