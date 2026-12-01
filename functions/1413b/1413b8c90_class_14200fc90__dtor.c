/* class_14200fc90::~class_14200fc90 @ 0x1413b8c90
 * name: class_14200fc90::~class_14200fc90 (vtable); C name class_14200fc90__dtor
 * 835 bytes, 48 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b8cc1 EnterCriticalSection (import)
 *   0x1413b8cee sub_14144dfc0
 *   0x1413b8d1e sub_14144dfc0
 *   0x1413b8d3c sub_1414566a0
 *   0x1413b8d4e (indirect)
 *   0x1413b8d67 (indirect)
 *   0x1413b8d81 sub_14135f720
 *   0x1413b8d92 LeaveCriticalSection (import)
 *   0x1413b8dbb sub_1413bb260
 *   0x1413b8dcd (indirect)
 *   0x1413b8ddd (indirect)
 *   0x1413b8df9 sub_1413b8890
 *   0x1413b8e0f (indirect)
 *   0x1413b8e23 (indirect)
 *   0x1413b8e2d DeleteCriticalSection (import)
 *   0x1413b8e39 sub_1413b8740
 *   0x1413b8e45 sub_1413b8930
 *   0x1413b8e90 sub_14137b5a0
 *   0x1413b8eb8 (indirect)
 *   0x1413b8ed8 sub_14137b5a0
 *   0x1413b8ee4 DeleteCriticalSection (import)
 *   0x1413b8ef0 sub_1413b8b20
 *   0x1413b8f01 sub_14135f700
 *   0x1413b8f1c (indirect)
 *   0x1413b8f43 (indirect)
 *   0x1413b8f67 (indirect)
 *   0x1413b8f86 (indirect)
 *   0x1413b8f95 (indirect)
 *   0x1413b8fb5 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fc90 g_14200fc90 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200fc90 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200fc90__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x40_64, f0x48_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xd8_64, f0xe4_32, f0xf8_64, f0x170_64, f0x178_64, f0x1b8_64, f0x1c0_64, f0x1d0_64, f0x1d8_64, … (19 in all) */

struct s_1414566a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b8c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8c90_32) == 16, "");

struct s_1413b8c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8c90_33) == 16, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b8c90 class_14200fc90__dtor (835 bytes)
// likely: that there is no result (heuristic)
void class_14200fc90__dtor(struct class_14200fc90 *this)
{
    int32_t v1;
    struct class_14200fc90 *v2;
    uint64_t v3, v5, v9, v18, v19, v20, v23, v27, v43;
    uint32_t v4, v6, v31, v35, v39;
    struct s_1414566a0_0 *v7;
    void *v8, *v10, *v13, *v14, *v15, *v16, *v21, *v24, *v28, *v29, *v30, *v32, *v33, *v34, *v36, *v37,
        *v38, *v40, *v41, *v42;
    struct s_14135f720_0 *v11;
    struct s_1413b8c90_32 *v12;
    struct s_1413b8c90_33 *v17;
    struct s_14137b5a0_0 *v22;
    struct s_14137b5a0_0 *v25;
    struct s_14135f700_0 *v26;

    v1 = this->f0xe4_32;
    this->vt = (void *)&g_14200fc90;
    if (v1 > 1) {
        v2 = NULL;
    } else {
        EnterCriticalSection((void *)this + 328) /* likely */;
        v2 = this;
    }
    if (this->f0x1c0_64 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_14144dfc0((v3 << 4) + this->f0x1b8_64);
            v3 = v4 + 1;
            v4 = v3;
        } while (v3 < this->f0x1c0_64);
    }
    if (this->f0x1d8_64 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_14144dfc0((v5 << 4) + this->f0x1d0_64);
            v5 = v6 + 1;
            v6 = v5;
        } while (v5 < this->f0x1d8_64);
    }
    v7 = (struct s_1414566a0_0 *)this->f0x30_64;
    if (v7 != NULL) {
        sub_1414566a0(v7);
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v7) /* likely */;
    }
    v9 = this->f0xd8_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v9) /* likely */;
        this->f0xd8_64 = 0;
    }
    v11 = (struct s_14135f720_0 *)this->f0x200_64;
    if (v11 != NULL) {
        sub_14135f720(v11);
    }
    if (v2 != NULL) {
        LeaveCriticalSection((void *)v2 + 328) /* likely */;
    }
    v12 = (struct s_1413b8c90_32 *)this->f0x210_64;
    if (v12 != NULL) {
        if (this->f0x218_8 != 0) {
            this->f0x218_8 = 0;
            sub_1413bb260(v12->f0x0_64, v12->f0x8_64);
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v12->f0x0_64) /* likely */;
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v12) /* likely */;
        }
        this->f0x210_64 = 0;
    }
    this->f0x218_8 = 0;
    sub_1413b8890((void *)this + 496);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, this->f0x1d0_64) /* likely */;
    v16 = *(ptr_u *)&g_14251f348;
    VCALL(v16, 12)(v16, this->f0x1b8_64) /* likely */;
    DeleteCriticalSection((void *)this + 400) /* likely */;
    sub_1413b8740((void *)this + 392);
    sub_1413b8930((void *)this + 384);
    v17 = (struct s_1413b8c90_33 *)this->f0x178_64;
    if (v17 != NULL) {
        v18 = 0;
        v19 = v17->f0x8_64 + 1;
        for (;;) {
            v20 = this->f0x178_64 + v18;
            v21 = (void *)(v20 + 16);
            if (*(uint64_u *)v21 == -2) goto continue_b27;
            if (*(uint32_u *)(v20 + 32) == 0) {
                v22 = *(ptr_u *)(v20 + 40);
                if (v22 != NULL) {
                    sub_14137b5a0(v22);
                }
            }
            *(uint64_u *)v21 = 0xfffffffffffffffe;
        continue_b27:
            v23 = v19 - 1;
            if (v19 != 1) {
                v18 = v18 + 32;
                v19 = v23;
            } else {
                break;
            }
        }
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, this->f0x178_64) /* likely */;
        this->f0x178_64 = v23;
    }
    v25 = (struct s_14137b5a0_0 *)this->f0x170_64;
    if (v25 != NULL) {
        sub_14137b5a0(v25);
    }
    DeleteCriticalSection((void *)this + 328) /* likely */;
    sub_1413b8b20((void *)this + 256);
    v26 = (struct s_14135f700_0 *)this->f0xf8_64;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    v27 = this->f0xb0_64;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v27) /* likely */;
    }
    v29 = (void *)(this->f0xa8_64 & 0xfffffffffffffffc);
    v30 = v29 + 8;
    v31 = *(uint32_u *)v30;
    *(uint32_u *)v30 = v31 - 1;
    if (v31 == 1) {
        v32 = *(ptr_u *)&g_14251f348;
        VCALL(v32, 12)(v32, v29) /* likely */;
    }
    v33 = (void *)(this->f0xa0_64 & 0xfffffffffffffffc);
    v34 = v33 + 8;
    v35 = *(uint32_u *)v34;
    *(uint32_u *)v34 = v35 - 1;
    if (v35 == 1) {
        v36 = *(ptr_u *)&g_14251f348;
        VCALL(v36, 12)(v36, v33) /* likely */;
    }
    v37 = (void *)(this->f0x48_64 & 0xfffffffffffffffc);
    v38 = v37 + 8;
    v39 = *(uint32_u *)v38;
    *(uint32_u *)v38 = v39 - 1;
    if (v39 == 1) {
        v40 = *(ptr_u *)&g_14251f348;
        VCALL(v40, 12)(v40, v37) /* likely */;
    }
    v41 = (void *)this->f0x40_64;
    if (v41 != NULL) {
        VCALL(v41, 8)(v41) /* likely */;
    }
    if (this->f0x20_64 != 0) {
        do {
            v42 = *(ptr_u *)&g_14251f348;
            v43 = *(uint64_u *)this->f0x20_64;
            VCALL(v42, 12)(v42, this->f0x20_64) /* likely */;
            this->f0x20_64 = v43;
        } while (v43 != 0);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
