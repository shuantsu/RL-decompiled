/* class_14200e958::~class_14200e958 @ 0x1413a13a0
 * name: class_14200e958::~class_14200e958 (vtable); C name class_14200e958__dtor
 * 556 bytes, 30 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a13e4 (indirect)
 *   0x1413a1459 EnterCriticalSection (import)
 *   0x1413a1476 (indirect)
 *   0x1413a1484 LeaveCriticalSection (import)
 *   0x1413a14a9 sub_1413a7b40
 *   0x1413a14cc sub_1413a7d30
 *   0x1413a14dc EnterCriticalSection (import)
 *   0x1413a150d LeaveCriticalSection (import)
 *   0x1413a151f sub_1413a7b60
 *   0x1413a1533 (indirect)
 *   0x1413a1542 sub_14135f700
 *   0x1413a1556 (indirect)
 *   0x1413a1568 (indirect)
 *   0x1413a157a (indirect)
 *   0x1413a1581 sub_1413655e0
 *   0x1413a15a4 (indirect)
 *   0x1413a15b0 sub_14135f700
 * tail calls:
 *   class_141dfd6e0::~class_141dfd6e0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e958 g_14200e958 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200e958 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200e958__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x30_64, f0x44_32, f0x50_64, f0x70_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64 */

struct s_1413a13a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[80];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a13a0_32) == 456, "");

struct s_1413a13a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7b40_0 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a13a0_33) == 11, "");

struct s_1413a7b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a13a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a13a0_34) == 56, "");

struct s_1413a13a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a13a0_35) == 48, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a13a0 class_14200e958__dtor (556 bytes)
// likely: that there is no result (heuristic)
void class_14200e958__dtor(struct class_14200e958 *this)
{
    struct s_1413a13a0_32 *v1, *v16;
    void *v2, *v8, *v15, *v17, *v18, *v19, *v20, *v22;
    uint64_t v3, v4, v5, v6, v7, v13;
    struct s_1413a13a0_33 *v9, *v11, *v14;
    struct s_1413a7b40_0 *v10, *v12;
    uint32_t v21;
    struct s_14135f700_0 *v23;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (struct s_1413a13a0_32 *)this->f0xb0_64;
    this->vt = (void *)&g_14200e958;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    v2 = (void *)v1->f0x150_64;
    VCALL(v2, 2)(v2, local_28) /* likely */;
    v3 = v1->f0x1a8_64;
    *(uint64_u *)local_28 = v3 != 0 ? v3 : *(uint64_u *)local_28;
    v4 = v1->f0x1b0_64;
    *(uint64_u *)&local_28[8] = v4 != 0 ? v4 : *(uint64_u *)&local_28[8];
    v5 = v1->f0x1b8_64;
    *(uint64_u *)local_18 = v5 != 0 ? v5 : *(uint64_u *)local_18;
    v6 = v1->f0x1c0_64;
    *(uint64_u *)&local_18[8] = v6 != 0 ? v6 : *(uint64_u *)&local_18[8];
    if (((uint8_t)this->f0x44_32 & 3) != 0) {
        v7 = this->f0x50_64 + 136;
        EnterCriticalSection(v7) /* likely */;
        if (((uint8_t)this->f0x44_32 & 3) != 0) {
            if (this->f0x10_64 != 0) {
                v8 = (void *)this->f0x10_64;
                VCALL(v8, 14)(v8) /* likely */;
                this->f0x44_32 = this->f0x44_32 & 0xfffffffc;
            }
        }
        LeaveCriticalSection(v7) /* likely */;
    }
    v9 = (struct s_1413a13a0_33 *)this->f0xc0_64;
    if (v9 != NULL) {
        if (v9->f0xa_8 != 0) {
            v10 = (struct s_1413a7b40_0 *)v9->f0x0_64;
            if (v10 != NULL) {
                if ((uint8_t)sub_1413a7b40(v10) != 0) {
                    v11 = (struct s_1413a13a0_33 *)this->f0xc0_64;
                    if (v11->f0xa_8 != 0) {
                        v12 = (struct s_1413a7b40_0 *)v11->f0x0_64;
                        if (v12 != NULL) {
                            sub_1413a7d30(v12, 1) /* likely */;
                        }
                    }
                }
            }
        }
    }
    v13 = this->f0x50_64 + 136;
    EnterCriticalSection(v13) /* likely */;
    *(uint64_u *)(this->f0x28_64 + 48) = this->f0x30_64;
    *(uint64_u *)(this->f0x30_64 + 40) = this->f0x28_64;
    this->f0x28_64 = 0xffffffffffffffff;
    this->f0x30_64 = 0xffffffffffffffff;
    LeaveCriticalSection(v13) /* likely */;
    v14 = (struct s_1413a13a0_33 *)this->f0xc0_64;
    if (v14 != NULL) {
        sub_1413a7b60(v14);
    }
    v15 = (void *)this->f0xb8_64;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15) /* likely */;
    }
    v16 = (struct s_1413a13a0_32 *)this->f0xb0_64;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v17 = (void *)this->f0xa8_64;
    if (v17 != NULL) {
        VCALL(v17, 2)(v17) /* likely */;
    }
    v18 = (void *)this->f0xa0_64;
    if (v18 != NULL) {
        VCALL(v18, 2)(v18) /* likely */;
    }
    v19 = (void *)this->f0x98_64;
    if (v19 != NULL) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    sub_1413655e0((void *)this + 88);
    v20 = (void *)this->f0x70_64;
    if (v20 != NULL) {
        v21 = *(uint32_u *)v20;
        *(uint32_u *)v20 = v21 - 1;
        if (v21 == 1) {
            v22 = *(ptr_u *)&g_14251f348;
            VCALL(v22, 12)(v22, v20) /* likely */;
        }
    }
    v23 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    class_141dfd6e0__dtor((struct class_141dfd6e0 *)this); return;
}
