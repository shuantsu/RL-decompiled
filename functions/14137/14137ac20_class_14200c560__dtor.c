/* class_14200c560::~class_14200c560 @ 0x14137ac20
 * name: class_14200c560::~class_14200c560 (vtable); C name class_14200c560__dtor
 * 363 bytes, 27 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ac45 EnterCriticalSection (import)
 *   0x14137acff LeaveCriticalSection (import)
 *   0x14137ad11 (indirect)
 *   0x14137ad60 (indirect)
 *   0x14137ad6a DeleteCriticalSection (import)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c560 g_14200c560 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200c560 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200c560__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_14137ac20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14137ac20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ac20_32) == 16, "");

struct s_14137ac20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14137ac20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ac20_33) == 16, "");

struct s_14137ac20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ac20_34) == 24, "");

// 0x14137ac20 class_14200c560__dtor (363 bytes)
// likely: that there is no result (heuristic)
void class_14200c560__dtor(struct class_14200c560 *this)
{
    void *v1, *v4, *v7, *v10, *v11, *v17;
    struct s_14137ac20_32 *v2, *v12;
    struct s_14137ac20_33 *v3, *v9;
    uint64_t v5, v8, v13, v14, v15, v16;
    uint128_t v6;
    uint8_t local_18[16];

    this->vt = (void *)&g_14200c560;
    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14137ac20_32 *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = (struct s_14137ac20_33 *)v2->f0x8_64;
        v4 = (void *)v2 + 16;
        v5 = 0;
        while (*(uint64_u *)v4 == -2) {
            v5 = v5 + 1;
            if (v5 > (uint64_t)v3) break;
            v4 = v4 + 32;
        }
        *(ptr_u *)local_18 = (void *)this + 64;
        *(uint64_u *)&local_18[8] = v5;
        v6 = *(uint128_u *)local_18;
    } else {
        v6 = 0;
        v3 = (struct s_14137ac20_33 *)__clobbered_rdx;
    }
    *(uint128_u *)local_18 = v6;
    v7 = *(ptr_u *)local_18;
    v8 = *(uint64_u *)&local_18[8];
    v9 = (struct s_14137ac20_33 *)__clobbered_r8;
    while (v7 != NULL) {
        v3 = *(ptr_u *)v7;
        if (v3 == NULL || (int64_t)v8 > (int64_t)v3->f0x8_64) break;
        *(uint64_u *)(*(uint64_u *)((void *)v3 + (v8 << 5) + 40) + 16) = 0;
        v9 = *(ptr_u *)v7;
        v3 = (struct s_14137ac20_33 *)v9->f0x8_64;
        if ((int64_t)v8 > (int64_t)v3) continue;
        v8 = v8 + 1;
        if (v8 > (uint64_t)v3) continue;
        v10 = (void *)v9 + ((v8 << 5) + 16);
        while (*(uint64_u *)v10 == -2) {
            v8 = v8 + 1;
            if (v8 > (uint64_t)v3) break;
            v10 = v10 + 32;
        }
    }
    LeaveCriticalSection(v1, v3, v9, v7) /* likely */;
    v11 = (void *)this->f0x48_64;
    if (v11 != NULL) {
        VCALL(v11, 8)(v11) /* likely */;
    }
    v12 = (struct s_14137ac20_32 *)this->f0x40_64;
    if (v12 == NULL) {
        DeleteCriticalSection(v1) /* likely */;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v13 = 0;
    v14 = v12->f0x8_64 + 1;
    do {
        v15 = this->f0x40_64 + v13 + 16;
        if (*(uint64_u *)v15 != -2) {
            *(uint64_u *)v15 = 0xfffffffffffffffe;
        }
        v13 = v13 + 32;
        v14 = v14 - 1;
    } while (v14 != 0);
    v16 = this->f0x40_64;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v16) /* likely */;
    }
    this->f0x40_64 = 0;
    DeleteCriticalSection(v1) /* likely */;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
